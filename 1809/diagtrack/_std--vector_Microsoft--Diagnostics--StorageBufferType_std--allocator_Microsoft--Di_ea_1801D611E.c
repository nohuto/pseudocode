/*
 * XREFs of _std::vector_Microsoft::Diagnostics::StorageBufferType_std::allocator_Microsoft::Diagnostics::StorageBufferType___::_Emplace_reallocate_enum_Microsoft::Diagnostics::StorageBufferType::_enumerated__::_1_::catch$67 @ 0x1801D611E
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::StorageBufferType_std::allocator_Microsoft::Diagnostics::StorageBufferType___::_Emplace_reallocate_enum_Microsoft::Diagnostics::StorageBufferType::_enumerated__::_1_::catch_67(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 104), *(const struct std::nothrow_t **)(a2 + 96));
  throw;
}
