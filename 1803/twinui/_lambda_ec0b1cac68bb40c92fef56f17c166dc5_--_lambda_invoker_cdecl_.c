/*
 * XREFs of _lambda_ec0b1cac68bb40c92fef56f17c166dc5_::_lambda_invoker_cdecl_ @ 0x18019B3A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A8398 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall lambda_ec0b1cac68bb40c92fef56f17c166dc5_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        const char *a4,
        const void *a5,
        ULONG a6)
{
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a6 != 1024 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 5601LL, (__int64)"internal\\sdk\\inc\\wil\\resource.h", a4);
      __debugbreak();
    }
    v6 = *((_QWORD *)a4 + 15);
    if ( !v6 )
      __fastfail(7u);
    (*(void (__fastcall **)(__int64, const void *, PWNF_TYPE_ID))(*(_QWORD *)v6 + 16LL))(v6, a5, a3);
  }
  return 0LL;
}
