/*
 * XREFs of _std::vector_wchar_t_std::allocator_wchar_t___::_Emplace_reallocate_wchar_t__::_1_::catch$26 @ 0x180259096
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_wchar_t_std::allocator_wchar_t___::_Emplace_reallocate_wchar_t__::_1_::catch_26(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 104), (const struct std::nothrow_t *)(2LL * *(_QWORD *)(a2 + 96)));
  throw;
}
