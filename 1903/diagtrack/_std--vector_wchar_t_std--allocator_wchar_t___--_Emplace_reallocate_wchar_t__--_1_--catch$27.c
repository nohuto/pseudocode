/*
 * XREFs of _std::vector_wchar_t_std::allocator_wchar_t___::_Emplace_reallocate_wchar_t__::_1_::catch$27 @ 0x18027F203
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_wchar_t_std::allocator_wchar_t___::_Emplace_reallocate_wchar_t__::_1_::catch_27(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 120), 2LL * *(_QWORD *)(a2 + 112));
  throw;
}
