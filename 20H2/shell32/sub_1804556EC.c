/*
 * XREFs of sub_1804556EC @ 0x1804556EC
 * Callers:
 *     sub_1800FAC60 @ 0x1800FAC60 (sub_1800FAC60.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804556EC(__int64 a1)
{
  int v2; // ebx
  LPCOLESTR lpsz; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-20h] BYREF

  v7 = 0LL;
  v2 = QuerySourceCreateFromKey(
         -2147483646LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DeviceNotificationCallbacks",
         0LL,
         &unk_1805F3FA8,
         &v7);
  if ( v2 >= 0 )
  {
    v6 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    if ( v2 >= 0 )
    {
      while ( 1 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, __int64, LPCOLESTR *))(*(_QWORD *)v6 + 24LL))(v6, 1LL, &lpsz);
        if ( v2 )
          break;
        if ( CLSIDFromString(lpsz, &pclsid) >= 0 )
        {
          ppv = 0LL;
          if ( CoCreateInstance(&pclsid, 0LL, v2 + 5, &stru_180644F30, &ppv) >= 0 )
            (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a1);
          if ( ppv )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CoTaskMemFree((LPVOID)lpsz);
      }
      if ( v2 == 1 )
        v2 = 0;
    }
    sub_1800E2310(&v6);
  }
  sub_1800E2310(&v7);
  return (unsigned int)v2;
}
