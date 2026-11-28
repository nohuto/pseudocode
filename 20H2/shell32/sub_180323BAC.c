/*
 * XREFs of sub_180323BAC @ 0x180323BAC
 * Callers:
 *     sub_180320910 @ 0x180320910 (sub_180320910.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180323C5C @ 0x180323C5C (sub_180323C5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180323BAC(__int64 a1, __int64 a2, LPWSTR *a3)
{
  int v5; // edi
  LPWSTR v6; // rbx
  LPWSTR v7; // rcx
  LPWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  pszPath = 0LL;
  sub_180058D2C((void **)&pszPath, 0LL);
  v5 = sub_180323C5C(a2, &pszPath);
  if ( v5 < 0 )
  {
    v7 = pszPath;
  }
  else
  {
    v6 = pszPath;
    PathRemoveFileSpecW(pszPath);
    v7 = 0LL;
    *a3 = v6;
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)v5;
}
