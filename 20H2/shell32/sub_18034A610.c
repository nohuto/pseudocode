/*
 * XREFs of sub_18034A610 @ 0x18034A610
 * Callers:
 *     sub_1803493E0 @ 0x1803493E0 (sub_1803493E0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034CB88 @ 0x18034CB88 (sub_18034CB88.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18034A610(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  HRESULT v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  LPCOLESTR lpsz; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  *a5 = 0;
  v11 = 0LL;
  v9 = sub_18034CB88(a1, &v11, 0LL);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, LPCOLESTR *))(*(_QWORD *)v11 + 32LL))(
           v11,
           *(_QWORD *)(a1 + 16),
           L"DynamicHWHandlerCLSID",
           &lpsz);
    if ( v9 < 0 )
    {
      v9 = 0;
    }
    else
    {
      *a5 = 1;
      if ( a2 )
      {
        v9 = CLSIDFromString(lpsz, &pclsid);
        if ( v9 >= 0 )
        {
          ppv = 0LL;
          v9 = CoCreateInstance(&pclsid, 0LL, 5u, &stru_180636750, &ppv);
          if ( v9 >= 0 )
            v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, a2, a3, a4);
          if ( ppv )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      CoTaskMemFree((LPVOID)lpsz);
    }
  }
  sub_1800E2310(&v11);
  return (unsigned int)v9;
}
