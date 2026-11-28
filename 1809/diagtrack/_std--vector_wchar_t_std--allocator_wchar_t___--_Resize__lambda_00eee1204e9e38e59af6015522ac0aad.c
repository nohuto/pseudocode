/*
 * XREFs of _std::vector_wchar_t_std::allocator_wchar_t___::_Resize__lambda_00eee1204e9e38e59af6015522ac0aad____::_1_::catch$36 @ 0x1800A6868
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_wchar_t_std::allocator_wchar_t___::_Resize__lambda_00eee1204e9e38e59af6015522ac0aad____::_1_::catch_36(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 80), (const struct std::nothrow_t *)(2LL * *(_QWORD *)(a2 + 96)));
  throw;
}
