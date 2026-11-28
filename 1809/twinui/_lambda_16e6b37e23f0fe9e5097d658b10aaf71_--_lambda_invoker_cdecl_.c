/*
 * XREFs of _lambda_16e6b37e23f0fe9e5097d658b10aaf71_::_lambda_invoker_cdecl_ @ 0x1803D4E00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18010EAA4 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_16e6b37e23f0fe9e5097d658b10aaf71_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        _QWORD *a4,
        const void *a5,
        ULONG a6)
{
  __int64 v6; // rcx
  const char *v8; // [rsp+28h] [rbp-20h]
  unsigned __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  const void *v10; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (a6 & 0xF) != 0 )
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x1812,
      (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8000FFFFLL,
      (int)"Inconsistent state data size in WNF callback",
      v8);
  }
  else
  {
    v6 = a4[15];
    v9 = (unsigned __int64)a6 >> 4;
    v10 = a5;
    if ( !v6 )
      __fastfail(7u);
    (*(void (__fastcall **)(__int64, const void **, unsigned __int64 *))(*(_QWORD *)v6 + 16LL))(v6, &v10, &v9);
  }
  return 0LL;
}
