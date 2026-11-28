/*
 * XREFs of sub_18027A5BC @ 0x18027A5BC
 * Callers:
 *     sub_18027A4C0 @ 0x18027A4C0 (sub_18027A4C0.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180279934 @ 0x180279934 (sub_180279934.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_18027A5BC(__int64 a1, __int64 a2)
{
  bool v3; // bl
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  pszPath = 0LL;
  sub_180058D2C((void **)&pszPath, 0LL);
  v3 = (int)sub_180279934(a2, 0x80028000, &pszPath) >= 0 && PathIsURLW(pszPath);
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return v3;
}
