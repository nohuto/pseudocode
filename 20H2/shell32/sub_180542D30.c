/*
 * XREFs of sub_180542D30 @ 0x180542D30
 * Callers:
 *     sub_180531E60 @ 0x180531E60 (sub_180531E60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180542D30(IUnknown *a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  if ( IUnknown_QueryService(a1, &CLSID_IBandSite, &stru_18063A298, &ppvOut) >= 0
    || (v5 = CoCreateInstance(&stru_180601F00, 0LL, 1u, &stru_18063A298, &ppvOut), v5 >= 0) )
  {
    v5 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppvOut)(ppvOut, &stru_1805FFB48, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, a2);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a3);
        if ( v5 < 0 )
        {
          v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 152LL))(ppvOut, 0LL, 9LL);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a3);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
