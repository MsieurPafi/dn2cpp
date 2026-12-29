#include "dn2cpp_core.h"
#include "dn2cpp_metadata_native.h"
#include <iterator>
#include <limits>

const uint8_t dn2cpp_metadata_row_layout_v10 = 1;

namespace {
enum class Encoding : unsigned char { Pointer, Name, Signed32, Unsigned32, Signed64 };
struct Field { std::size_t offset; Encoding encoding; };
struct Schema { const Field* fields; std::size_t count; std::size_t size; };
constexpr Field Dn2CppTypeReflection_fields[] = {
    { offsetof(Dn2CppTypeReflection, fields), Encoding::Pointer },
    { offsetof(Dn2CppTypeReflection, fieldCount), Encoding::Signed32 },
    { offsetof(Dn2CppTypeReflection, methods), Encoding::Pointer },
    { offsetof(Dn2CppTypeReflection, methodCount), Encoding::Signed32 },
    { offsetof(Dn2CppTypeReflection, ctors), Encoding::Pointer },
    { offsetof(Dn2CppTypeReflection, ctorCount), Encoding::Signed32 },
    { offsetof(Dn2CppTypeReflection, props), Encoding::Pointer },
    { offsetof(Dn2CppTypeReflection, propCount), Encoding::Signed32 },
    { offsetof(Dn2CppTypeReflection, customAttrs), Encoding::Pointer },
    { offsetof(Dn2CppTypeReflection, customAttrCount), Encoding::Signed32 },
    { offsetof(Dn2CppTypeReflection, enumMembers), Encoding::Pointer },
    { offsetof(Dn2CppTypeReflection, enumMemberCount), Encoding::Signed32 },
    { offsetof(Dn2CppTypeReflection, nestedTypes), Encoding::Pointer },
    { offsetof(Dn2CppTypeReflection, nestedCount), Encoding::Signed32 },
    { offsetof(Dn2CppTypeReflection, assemblyName), Encoding::Name },
    { offsetof(Dn2CppTypeReflection, ilAttrs), Encoding::Unsigned32 },
    { offsetof(Dn2CppTypeReflection, metadataToken), Encoding::Signed32 },
    { offsetof(Dn2CppTypeReflection, defaultMemberName), Encoding::Name },
    { offsetof(Dn2CppTypeReflection, marshalSize), Encoding::Signed32 },
    { offsetof(Dn2CppTypeReflection, eventSourceName), Encoding::Name },
    { offsetof(Dn2CppTypeReflection, eventSourceGuid), Encoding::Name },
    { offsetof(Dn2CppTypeReflection, genericParamNames), Encoding::Name },
    { offsetof(Dn2CppTypeReflection, initializer), Encoding::Pointer },
    { offsetof(Dn2CppTypeReflection, genericMetadata), Encoding::Pointer },
    { offsetof(Dn2CppTypeReflection, events), Encoding::Pointer },
    { offsetof(Dn2CppTypeReflection, eventCount), Encoding::Signed32 },
    { offsetof(Dn2CppTypeReflection, activation), Encoding::Signed32 },
    { offsetof(Dn2CppTypeReflection, ensureInitializer), Encoding::Pointer },
};
constexpr Field Dn2CppFieldInfo_fields[] = {
    { offsetof(Dn2CppFieldInfo, name), Encoding::Name },
    { offsetof(Dn2CppFieldInfo, declaringType), Encoding::Pointer },
    { offsetof(Dn2CppFieldInfo, fieldType), Encoding::Pointer },
    { offsetof(Dn2CppFieldInfo, attrs), Encoding::Signed32 },
    { offsetof(Dn2CppFieldInfo, getter), Encoding::Pointer },
    { offsetof(Dn2CppFieldInfo, setter), Encoding::Pointer },
    { offsetof(Dn2CppFieldInfo, customAttrs), Encoding::Pointer },
    { offsetof(Dn2CppFieldInfo, customAttrCount), Encoding::Signed32 },
    { offsetof(Dn2CppFieldInfo, ilAttrs), Encoding::Signed32 },
    { offsetof(Dn2CppFieldInfo, metadataToken), Encoding::Signed32 },
    { offsetof(Dn2CppFieldInfo, literalValue), Encoding::Signed64 },
    { offsetof(Dn2CppFieldInfo, valueCheck), Encoding::Pointer },
    { offsetof(Dn2CppFieldInfo, reflectionSignature), Encoding::Pointer },
};
constexpr Field Dn2CppMethodInfo_fields[] = {
    { offsetof(Dn2CppMethodInfo, name), Encoding::Name },
    { offsetof(Dn2CppMethodInfo, declaringType), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, returnType), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, parameters), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, paramCount), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, attrs), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, vtableSlot), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, fnPtr), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, invoker), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, customAttrs), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, customAttrCount), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, sigShape), Encoding::Name },
    { offsetof(Dn2CppMethodInfo, ilAttrs), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, ilImplAttrs), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, metadataToken), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, genericParamCount), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, genericArgs), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, returnRequiredCustomModifiers), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, returnRequiredCustomModifierCount), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, preservable), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, returnOptionalCustomModifiers), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, returnOptionalCustomModifierCount), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, returnCustomModifiersKnown), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, genericDefinitionReturnKey), Encoding::Name },
    { offsetof(Dn2CppMethodInfo, gvmRootDepth), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, gvmRootToken), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, returnPassType), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, genericParameters), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, returnSignatureType), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, returnBindingPointeeType), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, returnReflectionSignature), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, definitionSignature), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, initializer), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, returnCustomAttrs), Encoding::Pointer },
    { offsetof(Dn2CppMethodInfo, returnCustomAttrCount), Encoding::Signed32 },
    { offsetof(Dn2CppMethodInfo, constructorBinding), Encoding::Signed32 },
};
constexpr Field Dn2CppParamInfo_fields[] = {
    { offsetof(Dn2CppParamInfo, paramType), Encoding::Pointer },
    { offsetof(Dn2CppParamInfo, name), Encoding::Name },
    { offsetof(Dn2CppParamInfo, customAttrs), Encoding::Pointer },
    { offsetof(Dn2CppParamInfo, customAttrCount), Encoding::Signed32 },
    { offsetof(Dn2CppParamInfo, ilAttrs), Encoding::Signed32 },
    { offsetof(Dn2CppParamInfo, requiredCustomModifiers), Encoding::Pointer },
    { offsetof(Dn2CppParamInfo, requiredCustomModifierCount), Encoding::Signed32 },
    { offsetof(Dn2CppParamInfo, optionalCustomModifiers), Encoding::Pointer },
    { offsetof(Dn2CppParamInfo, optionalCustomModifierCount), Encoding::Signed32 },
    { offsetof(Dn2CppParamInfo, customModifiersKnown), Encoding::Signed32 },
    { offsetof(Dn2CppParamInfo, genericDefinitionKey), Encoding::Name },
    { offsetof(Dn2CppParamInfo, passKind), Encoding::Signed32 },
    { offsetof(Dn2CppParamInfo, passType), Encoding::Pointer },
    { offsetof(Dn2CppParamInfo, defaultValue), Encoding::Pointer },
    { offsetof(Dn2CppParamInfo, bindingPointeeType), Encoding::Pointer },
    { offsetof(Dn2CppParamInfo, reflectionSignature), Encoding::Pointer },
};
constexpr Field Dn2CppPropInfo_fields[] = {
    { offsetof(Dn2CppPropInfo, name), Encoding::Name },
    { offsetof(Dn2CppPropInfo, declaringType), Encoding::Pointer },
    { offsetof(Dn2CppPropInfo, propType), Encoding::Pointer },
    { offsetof(Dn2CppPropInfo, getter), Encoding::Pointer },
    { offsetof(Dn2CppPropInfo, setter), Encoding::Pointer },
    { offsetof(Dn2CppPropInfo, attrs), Encoding::Signed32 },
    { offsetof(Dn2CppPropInfo, customAttrs), Encoding::Pointer },
    { offsetof(Dn2CppPropInfo, customAttrCount), Encoding::Signed32 },
    { offsetof(Dn2CppPropInfo, metadataToken), Encoding::Signed32 },
};
constexpr Field Dn2CppEventInfo_fields[] = {
    { offsetof(Dn2CppEventInfo, name), Encoding::Name },
    { offsetof(Dn2CppEventInfo, declaringType), Encoding::Pointer },
    { offsetof(Dn2CppEventInfo, handlerType), Encoding::Pointer },
    { offsetof(Dn2CppEventInfo, adder), Encoding::Pointer },
    { offsetof(Dn2CppEventInfo, remover), Encoding::Pointer },
    { offsetof(Dn2CppEventInfo, raiser), Encoding::Pointer },
    { offsetof(Dn2CppEventInfo, others), Encoding::Pointer },
    { offsetof(Dn2CppEventInfo, otherCount), Encoding::Signed32 },
    { offsetof(Dn2CppEventInfo, accessorAttrs), Encoding::Signed32 },
    { offsetof(Dn2CppEventInfo, eventAttributes), Encoding::Signed32 },
    { offsetof(Dn2CppEventInfo, customAttrs), Encoding::Pointer },
    { offsetof(Dn2CppEventInfo, customAttrCount), Encoding::Signed32 },
    { offsetof(Dn2CppEventInfo, metadataToken), Encoding::Signed32 },
    { offsetof(Dn2CppEventInfo, handlerRecipe), Encoding::Pointer },
};
constexpr Field Dn2CppAttrInfo_fields[] = {
    { offsetof(Dn2CppAttrInfo, attrType), Encoding::Pointer },
    { offsetof(Dn2CppAttrInfo, create), Encoding::Pointer },
    { offsetof(Dn2CppAttrInfo, unretainedSetterOwner), Encoding::Pointer },
    { offsetof(Dn2CppAttrInfo, unretainedSetter), Encoding::Name },
    { offsetof(Dn2CppAttrInfo, usageFlags), Encoding::Unsigned32 },
    { offsetof(Dn2CppAttrInfo, constructorArguments), Encoding::Pointer },
};
constexpr Field Dn2CppEnumMember_fields[] = {
    { offsetof(Dn2CppEnumMember, name), Encoding::Name },
    { offsetof(Dn2CppEnumMember, value), Encoding::Signed64 },
};
// A schema field the native packer does not write decodes as zero.
static_assert(dn2cpp_native_metadata::field_count(Dn2CppTypeReflection{}) == std::size(Dn2CppTypeReflection_fields));
static_assert(dn2cpp_native_metadata::field_count(Dn2CppFieldInfo{}) == std::size(Dn2CppFieldInfo_fields));
static_assert(dn2cpp_native_metadata::field_count(Dn2CppEventInfo{}) == std::size(Dn2CppEventInfo_fields));
constexpr Schema schemas[] = {
    { Dn2CppTypeReflection_fields, sizeof(Dn2CppTypeReflection_fields) / sizeof(Field), sizeof(Dn2CppTypeReflection) },
    { Dn2CppFieldInfo_fields, sizeof(Dn2CppFieldInfo_fields) / sizeof(Field), sizeof(Dn2CppFieldInfo) },
    { Dn2CppMethodInfo_fields, sizeof(Dn2CppMethodInfo_fields) / sizeof(Field), sizeof(Dn2CppMethodInfo) },
    { Dn2CppParamInfo_fields, sizeof(Dn2CppParamInfo_fields) / sizeof(Field), sizeof(Dn2CppParamInfo) },
    { Dn2CppPropInfo_fields, sizeof(Dn2CppPropInfo_fields) / sizeof(Field), sizeof(Dn2CppPropInfo) },
    { Dn2CppAttrInfo_fields, sizeof(Dn2CppAttrInfo_fields) / sizeof(Field), sizeof(Dn2CppAttrInfo) },
    { Dn2CppEnumMember_fields, sizeof(Dn2CppEnumMember_fields) / sizeof(Field), sizeof(Dn2CppEnumMember) },
    { Dn2CppEventInfo_fields, sizeof(Dn2CppEventInfo_fields) / sizeof(Field), sizeof(Dn2CppEventInfo) },
};
static_assert([] {
    for (const auto& schema : schemas)
        if (schema.count > std::numeric_limits<uint64_t>::digits)
            return false;
    return true;
}(), "Packed metadata columns must fit the presence mask");

// A special decoding rule needs exactly one signed column at the native offset.
template<std::size_t N>
constexpr std::size_t signed32_column(const Field (&fields)[N], std::size_t offset)
{
    std::size_t column = N;
    for (std::size_t i = 0; i < N; i++)
    {
        if (fields[i].offset != offset)
            continue;
        if (column != N || fields[i].encoding != Encoding::Signed32)
            return N;
        column = i;
    }
    return column;
}

constexpr auto methodTokenColumn = signed32_column(Dn2CppMethodInfo_fields, offsetof(Dn2CppMethodInfo, metadataToken));
constexpr auto methodAttrsColumn = signed32_column(Dn2CppMethodInfo_fields, offsetof(Dn2CppMethodInfo, attrs));
constexpr auto fieldAttrsColumn = signed32_column(Dn2CppFieldInfo_fields, offsetof(Dn2CppFieldInfo, attrs));
static_assert(methodTokenColumn < std::size(Dn2CppMethodInfo_fields));
static_assert(methodAttrsColumn < std::size(Dn2CppMethodInfo_fields));
static_assert(fieldAttrsColumn < std::size(Dn2CppFieldInfo_fields));

// Relative records and native rows can cross subobject boundaries. Resolve
// their addresses as checked integers rather than out-of-array pointer offsets.
const uint8_t* metadata_add(const void* base, uint64_t offset)
{
    uintptr_t address = reinterpret_cast<uintptr_t>(base);
    if (offset > UINTPTR_MAX - address)
        dn2cpp_throw_invalid_operation();
    return reinterpret_cast<const uint8_t*>(address + static_cast<uintptr_t>(offset));
}

const uint8_t* metadata_subtract(const void* base, uint64_t offset)
{
    uintptr_t address = reinterpret_cast<uintptr_t>(base);
    if (offset > address)
        dn2cpp_throw_invalid_operation();
    return reinterpret_cast<const uint8_t*>(address - static_cast<uintptr_t>(offset));
}

const uint8_t* metadata_index(const void* base, std::size_t stride, uint64_t index)
{
    if (stride != 0 && index > UINTPTR_MAX / stride)
        dn2cpp_throw_invalid_operation();
    return metadata_add(base, index * stride);
}

uint64_t read_unsigned(const uint8_t*& cursor, const uint8_t* end = nullptr)
{
    uint64_t result = 0;
    for (unsigned shift = 0; shift < 64; shift += 7)
    {
        if (end != nullptr && cursor == end)
            dn2cpp_throw_invalid_operation();
        uint8_t byte = *cursor++;
        if (shift == 63 && byte > 1)
            dn2cpp_throw_invalid_operation();
        result |= uint64_t(byte & 0x7f) << shift;
        if ((byte & 0x80) == 0)
            return result;
    }
    dn2cpp_throw_invalid_operation();
}

std::size_t metadata_native_stride(const void* table, Dn2CppMetadataKind kind, std::size_t stride)
{
    return kind == Dn2CppMetadataKind::Method && table != nullptr && dn2cpp_metadata_is_method_delta(table)
        ? sizeof(Dn2CppMethodDelta) : stride;
}

const uint8_t* metadata_next_packed_record(const uint8_t* record)
{
    auto* cursor = record;
    read_unsigned(cursor);
    uint64_t length = read_unsigned(cursor);
    if (length < static_cast<uint64_t>(cursor - record) || (length & 1) != 0)
        dn2cpp_throw_invalid_operation();
    return metadata_add(record, length);
}

int32_t access_flags(int32_t attrs)
{
    int32_t result = (attrs & 0x10) != 0 ? DN2CPP_FLDA_STATIC : 0;
    if ((attrs & 7) == 6) result |= DN2CPP_FLDA_PUBLIC;
    if ((attrs & 7) == 1) result |= DN2CPP_FLDA_PRIVATE;
    return result;
}
}

const void* dn2cpp_metadata_at(const void* table, Dn2CppMetadataKind kind,
    std::size_t stride, std::size_t index)
{
    if ((reinterpret_cast<uintptr_t>(table) & 1) == 0)
    {
        if (table == nullptr && index != 0)
            dn2cpp_throw_invalid_operation();
        return metadata_index(table, metadata_native_stride(table, kind, stride), index);
    }
    // Packed tables are variable-length; without a cursor, table[0..N-1] loops walk O(N^2) records
    // (hundreds of thousands of hops on types with hundreds of generic method instantiations like GameObject).
    // A small thread-local cursor cache (4 slots for nested walks) keeps sequential and repeated lookups O(1).
    struct PackedCursor
    {
        const void* table = nullptr;
        std::size_t index = 0;
        const uint8_t* record = nullptr;
    };
    static thread_local PackedCursor cursors[4]{};
    static thread_local uint8_t nextEvict = 0;

    int hitSlot = -1;
    std::size_t startIdx = 0;
    const uint8_t* record = metadata_subtract(table, 1);
    for (int s = 0; s < 4; s++)
    {
        if (cursors[s].table == table)
        {
            hitSlot = s;
            if (cursors[s].index <= index)
            {
                startIdx = cursors[s].index;
                record = cursors[s].record;
            }
            break;
        }
    }
    for (std::size_t i = startIdx; i < index; i++)
        record = metadata_next_packed_record(record);
    if (hitSlot < 0)
    {
        hitSlot = nextEvict;
        nextEvict = static_cast<uint8_t>((nextEvict + 1) & 3);
    }
    cursors[hitSlot] = { table, index, record };
    return metadata_add(record, 1);
}

std::size_t dn2cpp_metadata_scan_stride(const void* table, Dn2CppMetadataKind kind, std::size_t nativeStride)
{
    return (reinterpret_cast<uintptr_t>(table) & 1) != 0
        ? 0 : metadata_native_stride(table, kind, nativeStride);
}

const void* dn2cpp_metadata_scan_next(const void* row, std::size_t stride)
{
    if (stride == 0)
        return metadata_add(metadata_next_packed_record(metadata_subtract(row, 1)), 1);
    if (row == nullptr)
        dn2cpp_throw_invalid_operation();
    return metadata_add(row, stride);
}

namespace {
// Whether the record at `record`, whose block id ends at `cursor`, lies whole
// inside the `size` bytes at `records`.
bool record_within(const uint8_t* record, const uint8_t* cursor,
    const uint8_t* records, std::size_t size)
{
    uintptr_t offset = reinterpret_cast<uintptr_t>(record)
        - reinterpret_cast<uintptr_t>(records);
    if (records == nullptr || offset >= size
        || static_cast<uint64_t>(cursor - record) >= size - offset)
        return false;
    uint64_t length = read_unsigned(cursor, metadata_add(records, size));
    return length >= static_cast<uint64_t>(cursor - record)
        && (length & 1) == 0 && length <= size - offset;
}
}

bool dn2cpp_metadata_is_image_method(const void* handle)
{
    if ((reinterpret_cast<uintptr_t>(handle) & 1) == 0)
        return false;
    const auto* record = metadata_subtract(handle, 1);
    auto* cursor = record;
    uint64_t block = read_unsigned(cursor);
    if (block >= dn2cpp_metadata_block_count || dn2cpp_metadata_image.groups == nullptr)
        return false;
    const auto& group = dn2cpp_metadata_image.groups[block / 16];
    const unsigned shift = 2 * (block % 16);
    const unsigned present = (group.mask >> shift) & 3u;
    if (present == 0)
        return false;
    const uint32_t preceding = group.mask & ((uint32_t{1} << shift) - 1);
    const auto* ranges = dn2cpp_metadata_image.extents + group.firstExtent + __builtin_popcount(preceding);
    return record_within(record, cursor, ranges[0].records, ranges[0].size)
        || (present == 3 && record_within(record, cursor, ranges[1].records, ranges[1].size));
}

void dn2cpp_metadata_decode(void* destination, Dn2CppMetadataKind kind, const void* handle)
{
    const Schema& schema = schemas[static_cast<unsigned>(kind)];
    if (handle == nullptr)
    {
        std::memset(destination, 0, schema.size);
        return;
    }
    if ((reinterpret_cast<uintptr_t>(handle) & 1) == 0)
    {
        if (kind == Dn2CppMetadataKind::Method
            && dn2cpp_metadata_is_method_delta(handle))
        {
            const auto* delta = static_cast<const Dn2CppMethodDelta*>(handle);
            dn2cpp_metadata_decode(destination, kind, delta->original.identity());
            static_cast<Dn2CppMethodInfo*>(destination)->declaringType = delta->declaringType;
            return;
        }
        std::memcpy(destination, handle, schema.size);
        return;
    }
    std::memset(destination, 0, schema.size);
    const auto* record = metadata_subtract(handle, 1);
    auto* cursor = record;
    uint64_t block = read_unsigned(cursor);
    uint64_t length = read_unsigned(cursor);
    if (length < static_cast<uint64_t>(cursor - record) || (length & 1) != 0)
        dn2cpp_throw_invalid_operation();
    const auto* end = metadata_add(record, length);
    const Dn2CppMetadataBlock* localBlock = nullptr;
    if (block == UINT64_MAX)
    {
        uint64_t backwards = read_unsigned(cursor, end);
        localBlock = reinterpret_cast<const Dn2CppMetadataBlock*>(metadata_subtract(record, backwards));
    }
    else if (block >= dn2cpp_metadata_block_count)
        dn2cpp_throw_invalid_operation();
    uint64_t presence = read_unsigned(cursor, end);
    if (schema.count < 64 && (presence >> schema.count) != 0)
        dn2cpp_throw_invalid_operation();
    const void* pointers = localBlock != nullptr ? localBlock->pointers : dn2cpp_metadata_blocks[block];
    const auto* text = localBlock == nullptr ? dn2cpp_metadata_image.text : nullptr;
    for (std::size_t i = 0; i < schema.count; i++)
    {
        if ((presence & (uint64_t(1) << i)) == 0)
            continue;
        uint64_t value = read_unsigned(cursor, end);
        auto* field = static_cast<uint8_t*>(destination) + schema.fields[i].offset;
        switch (schema.fields[i].encoding)
        {
            case Encoding::Name:
            case Encoding::Pointer:
            {
                const void* pointer = nullptr;
                if (value != 0)
                {
                    if (text != nullptr && text->nameOffsets != nullptr && schema.fields[i].encoding != Encoding::Pointer)
                    {
                        if (value > text->nameCount)
                            dn2cpp_throw_invalid_operation();
                        pointer = text->names + text->nameOffsets[value - 1];
                    }
                    else
                    {
                        const auto* slot = metadata_index(pointers, sizeof(void*), value - 1);
                        std::memcpy(&pointer, slot, sizeof(pointer));
                    }
                }
                std::memcpy(field, &pointer, sizeof(pointer));
                break;
            }
            case Encoding::Signed32:
            {
                if (value > UINT32_MAX)
                    dn2cpp_throw_invalid_operation();
                // MethodDef tokens are nonnegative. Static packed rows use the odd
                // zigzag encodings at this field to index pointer-free shared data.
                if (kind == Dn2CppMetadataKind::Method && i == methodTokenColumn && (value & 1) != 0 && localBlock == nullptr)
                {
                    if (text == nullptr || (value >> 1) >= text->methodShapeCount)
                        dn2cpp_throw_invalid_operation();
                    const auto& shape = text->methodShapes[value >> 1];
                    auto* method = static_cast<Dn2CppMethodInfo*>(destination);
                    uint32_t name = shape.nameAndModifierFlag >> 1;
                    if (name == 0 || name > text->nameCount)
                        dn2cpp_throw_invalid_operation();
                    method->name = text->names + text->nameOffsets[name - 1];
                    method->metadataToken = shape.metadataToken;
                    method->vtableSlot = shape.vtableSlot;
                    method->ilAttrs = shape.ilAttrs;
                    method->ilImplAttrs = shape.ilImplAttrs;
                    method->paramCount = shape.paramCount;
                    method->genericParamCount = shape.genericParamCount;
                    method->returnCustomModifiersKnown = shape.nameAndModifierFlag & 1;
                    break;
                }
                uint32_t bits = static_cast<uint32_t>((value >> 1) ^ (uint64_t(0) - (value & 1)));
                std::memcpy(field, &bits, sizeof(bits));
                break;
            }
            case Encoding::Unsigned32:
            {
                if (value > UINT32_MAX)
                    dn2cpp_throw_invalid_operation();
                uint32_t bits = static_cast<uint32_t>(value);
                std::memcpy(field, &bits, sizeof(bits));
                break;
            }
            case Encoding::Signed64:
            {
                uint64_t bits = (value >> 1) ^ (uint64_t(0) - (value & 1));
                std::memcpy(field, &bits, sizeof(bits));
                break;
            }
        }
    }
    if (kind == Dn2CppMetadataKind::Field && (presence & (uint64_t(1) << fieldAttrsColumn)) == 0)
    {
        auto* field = static_cast<Dn2CppFieldInfo*>(destination);
        field->attrs = access_flags(field->ilAttrs)
            | ((field->ilAttrs & 0x20) != 0 ? DN2CPP_FLDA_INITONLY : 0)
            | ((field->ilAttrs & 0x40) != 0 ? DN2CPP_FLDA_LITERAL : 0);
    }
    if (kind == Dn2CppMetadataKind::Method && (presence & (uint64_t(1) << methodAttrsColumn)) == 0)
    {
        auto* method = static_cast<Dn2CppMethodInfo*>(destination);
        method->attrs = access_flags(method->ilAttrs)
            | ((method->ilAttrs & 0x800) != 0 ? DN2CPP_MTHA_SPECIALNAME : 0)
            | (method->genericParamCount != 0 ? DN2CPP_MTHA_GENERIC : 0);
    }
}

void dn2cpp_metadata_method_name_vtable(const void* handle, const char*& outName, int32_t& outVtableSlot)
{
    outName = nullptr;
    outVtableSlot = 0;
    if (handle == nullptr)
        return;
    if ((reinterpret_cast<uintptr_t>(handle) & 1) == 0)
    {
        if (dn2cpp_metadata_is_method_delta(handle))
        {
            const auto* delta = static_cast<const Dn2CppMethodDelta*>(handle);
            dn2cpp_metadata_method_name_vtable(delta->original.identity(), outName, outVtableSlot);
            return;
        }
        const auto* m = static_cast<const Dn2CppMethodInfo*>(handle);
        outName = m->name;
        outVtableSlot = m->vtableSlot;
        return;
    }
    // The fields dn2cpp_metadata_decode reads for a method's name (0), vtableSlot (6)
    // and shared shape (14), decoded by the same rules; the other fields are skipped.
    const auto* record = metadata_subtract(handle, 1);
    auto* cursor = record;
    uint64_t block = read_unsigned(cursor);
    uint64_t length = read_unsigned(cursor);
    if (length < static_cast<uint64_t>(cursor - record) || (length & 1) != 0)
        dn2cpp_throw_invalid_operation();
    const auto* end = metadata_add(record, length);
    const Dn2CppMetadataBlock* localBlock = nullptr;
    if (block == UINT64_MAX)
    {
        uint64_t backwards = read_unsigned(cursor, end);
        localBlock = reinterpret_cast<const Dn2CppMetadataBlock*>(metadata_subtract(record, backwards));
    }
    else if (block >= dn2cpp_metadata_block_count)
        dn2cpp_throw_invalid_operation();
    uint64_t presence = read_unsigned(cursor, end);
    const void* pointers = localBlock != nullptr ? localBlock->pointers : dn2cpp_metadata_blocks[block];
    const auto* text = localBlock == nullptr ? dn2cpp_metadata_image.text : nullptr;
    for (std::size_t i = 0; i <= 14; i++)
    {
        if ((presence & (uint64_t(1) << i)) == 0)
            continue;
        uint64_t value = read_unsigned(cursor, end);
        if (i == 0 && value != 0)
        {
            if (text != nullptr && text->nameOffsets != nullptr)
            {
                if (value > text->nameCount)
                    dn2cpp_throw_invalid_operation();
                outName = text->names + text->nameOffsets[value - 1];
            }
            else
            {
                const auto* slot = metadata_index(pointers, sizeof(void*), value - 1);
                std::memcpy(&outName, slot, sizeof(outName));
            }
        }
        else if (i == 6)
        {
            if (value > UINT32_MAX)
                dn2cpp_throw_invalid_operation();
            outVtableSlot = static_cast<int32_t>((value >> 1) ^ (uint64_t(0) - (value & 1)));
        }
        else if (i == 14 && (value & 1) != 0 && localBlock == nullptr)
        {
            if (value > UINT32_MAX || text == nullptr || (value >> 1) >= text->methodShapeCount)
                dn2cpp_throw_invalid_operation();
            const auto& shape = text->methodShapes[value >> 1];
            uint32_t name = shape.nameAndModifierFlag >> 1;
            if (name == 0 || name > text->nameCount)
                dn2cpp_throw_invalid_operation();
            outName = text->names + text->nameOffsets[name - 1];
            outVtableSlot = shape.vtableSlot;
        }
    }
}
