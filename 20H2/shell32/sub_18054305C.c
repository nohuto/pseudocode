/*
 * XREFs of sub_18054305C @ 0x18054305C
 * Callers:
 *     sub_180532AD0 @ 0x180532AD0 (sub_180532AD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18054305C(IUnknown *a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  ppvOut = 0LL;
  if ( a1 && IUnknown_QueryService(a1, &CLSID_IBandSite, &stru_18063A298, &ppvOut) >= 0
    || (v5 = CoCreateInstance(&stru_180601F00, 0LL, 1u, &stru_18063A298, &ppvOut), v5 >= 0) )
  {
    v5 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppvOut)(ppvOut, &stru_1805FFB48, &v8);
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a3);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, a2, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
