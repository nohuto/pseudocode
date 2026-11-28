/*
 * XREFs of _lambda_b8e028b1c8eb1f0c030ff39792ee1f3a_::_lambda_invoker_cdecl_ @ 0x18012E600
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall lambda_b8e028b1c8eb1f0c030ff39792ee1f3a_::_lambda_invoker_cdecl_(
        _WNF_STATE_NAME __p1,
        unsigned int changeStamp,
        _WNF_TYPE_ID *__p3,
        _QWORD *callbackContext,
        const void *buffer,
        unsigned int length)
{
  __int64 v6; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( changeStamp )
  {
    if ( length != 20 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x376u, "internal\\sdk\\inc\\wil\\Resource.h");
      __debugbreak();
    }
    v6 = callbackContext[16];
    if ( !v6 )
      __fastfail(7u);
    (*(void (__fastcall **)(__int64, const void *, _WNF_TYPE_ID *))(*(_QWORD *)v6 + 32LL))(v6, buffer, __p3);
  }
  return 0LL;
}
