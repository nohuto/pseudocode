/*
 * XREFs of sub_180285778 @ 0x180285778
 * Callers:
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 * Callees:
 *     sub_180017B54 @ 0x180017B54 (sub_180017B54.c)
 *     sub_18003F938 @ 0x18003F938 (sub_18003F938.c)
 *     sub_180087B74 @ 0x180087B74 (sub_180087B74.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180285698 @ 0x180285698 (sub_180285698.c)
 *     sub_180286690 @ 0x180286690 (sub_180286690.c)
 *     sub_180287244 @ 0x180287244 (sub_180287244.c)
 *     sub_18055A9C0 @ 0x18055A9C0 (sub_18055A9C0.c)
 *     sub_18055ABA8 @ 0x18055ABA8 (sub_18055ABA8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180285778(
        __int64 a1,
        WCHAR *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, void *, __int64 *))
{
  int ApplicationByKeyW; // ebx
  __int64 (__fastcall *v7)(_QWORD, void *, __int64 *); // rbx
  LPWSTR FileNameW; // rsi
  __int64 v9; // rdx
  HKEY v10; // rcx
  int v11; // eax
  __int64 (__fastcall *v13)(__int64); // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]

  ApplicationByKeyW = sub_180285698(a2, &v13);
  if ( ApplicationByKeyW >= 0 )
  {
    pszPath = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v7 = (*a4)[3];
    sub_1800B14A0((__int64)&pszPath);
    v16 = -1LL;
    v17 = -1LL;
    ApplicationByKeyW = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64, _QWORD, LPCWSTR *))v7)(
                          a4,
                          33619975LL,
                          0LL,
                          &pszPath);
    if ( ApplicationByKeyW >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( (unsigned int)sub_180287244(FileNameW) )
      {
        ApplicationByKeyW = -2147024891;
      }
      else
      {
        hKey = 0LL;
        ApplicationByKeyW = sub_18003F938(a4, v9, (__int64)&hKey);
        if ( ApplicationByKeyW >= 0 )
          ApplicationByKeyW = AssocMakeApplicationByKeyW(64LL, hKey);
        v10 = hKey;
        hKey = 0LL;
        if ( v10 )
          RegCloseKey(v10);
        if ( ApplicationByKeyW >= 0 )
        {
          ApplicationByKeyW = sub_180286690(v13, FileNameW);
          if ( ApplicationByKeyW >= 0 )
            goto LABEL_13;
        }
      }
      v11 = sub_18055ABA8(v13, FileNameW, 0LL);
      if ( v11 >= 0 )
        sub_18055A9C0(v13, (unsigned int)v11);
    }
LABEL_13:
    sub_180087B74((__int64)v13);
    sub_1800B14A0((__int64)&pszPath);
  }
  sub_180017B54(a2);
  return (unsigned int)ApplicationByKeyW;
}
