/*
 * XREFs of sub_1802629FC @ 0x1802629FC
 * Callers:
 *     sub_18025E5E0 @ 0x18025E5E0 (sub_18025E5E0.c)
 *     sub_18025E790 @ 0x18025E790 (sub_18025E790.c)
 * Callees:
 *     sub_18001D04C @ 0x18001D04C (sub_18001D04C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180265D8C @ 0x180265D8C (sub_180265D8C.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_1802629FC(__int64 a1, __int64 a2)
{
  WCHAR *v4; // rcx
  LPCWSTR pszStr1; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+28h] [rbp-18h] BYREF

  if ( !*(_DWORD *)(a1 + 52) )
  {
    *(_DWORD *)(a1 + 52) = 1;
    LODWORD(pszStr1) = 0;
    if ( (unsigned __int8)sub_180265D8C(a2, &pszStr1) )
    {
      if ( (_DWORD)pszStr1 == 1 )
      {
        v6 = 0LL;
        if ( (int)sub_18001D04C(a2, 0LL, (__int64)&stru_1805F4700, &v6) >= 0 )
        {
          pszStr1 = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int128 *, LPCWSTR *))(*(_QWORD *)v6 + 136LL))(
                 v6,
                 &xmmword_1805F3A90,
                 &pszStr1) >= 0
            && (!StrCmpICW(pszStr1, L"Stack") || !StrCmpICW(pszStr1, L"Directory")) )
          {
            *(_DWORD *)(a1 + 52) = 3;
          }
          v4 = (WCHAR *)pszStr1;
          pszStr1 = 0LL;
          CoTaskMemFree(v4);
        }
        sub_1800E2310(&v6);
      }
      else if ( (unsigned int)pszStr1 > 1 )
      {
        *(_DWORD *)(a1 + 52) = 2;
      }
    }
  }
}
