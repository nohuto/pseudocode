/*
 * XREFs of _lambda_e1f2d6c953dd417dec6632f0870b5777_::_lambda_invoker_cdecl_ @ 0x1803F6250
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180130154 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_e1f2d6c953dd417dec6632f0870b5777_::_lambda_invoker_cdecl_(
        _WNF_STATE_NAME __p1,
        unsigned int __p2,
        _WNF_TYPE_ID *__p3,
        _QWORD *callbackContext,
        const void *buffer,
        unsigned int length)
{
  __int64 v6; // rcx
  unsigned __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  const void *v9; // [rsp+38h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( (length & 0xF) != 0 )
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      0x3BCu,
      "internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8000FFFFLL,
      "Inconsistent state data size in WNF callback");
  }
  else
  {
    v6 = callbackContext[16];
    v8 = (unsigned __int64)length >> 4;
    v9 = buffer;
    if ( !v6 )
      __fastfail(7u);
    (*(void (__fastcall **)(__int64, const void **, unsigned __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v9, &v8);
  }
  return 0LL;
}
