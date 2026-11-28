/*
 * XREFs of _std::vector_Microsoft::Diagnostics::StorageBufferType_std::allocator_Microsoft::Diagnostics::StorageBufferType___::emplace_back_enum_Microsoft::Diagnostics::StorageBufferType::_enumerated__::_1_::catch$68 @ 0x180180D82
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::StorageBufferType_std::allocator_Microsoft::Diagnostics::StorageBufferType___::emplace_back_enum_Microsoft::Diagnostics::StorageBufferType::_enumerated__::_1_::catch_68(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 128), *(_QWORD *)(a2 + 112), 1uLL);
  throw;
}
