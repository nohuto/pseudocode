/*
 * XREFs of _std::vector__GUID_std::allocator__GUID___::emplace_back__GUID_const_&___ptr64__::_1_::catch$54 @ 0x180040BE8
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector__GUID_std::allocator__GUID___::emplace_back__GUID_const_____ptr64__::_1_::catch_54(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate(*(char **)(a2 + 112), *(_QWORD *)(a2 + 96), 0x10uLL);
  throw;
}
