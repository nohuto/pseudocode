/*
 * XREFs of sub_18033EF00 @ 0x18033EF00
 * Callers:
 *     sub_18033E8D0 @ 0x18033E8D0 (sub_18033E8D0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18033E57C @ 0x18033E57C (sub_18033E57C.c)
 */

__int64 __fastcall sub_18033EF00(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  const WCHAR *ArgsW; // rax
  DWORD pcbData[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszSubKey[264]; // [rsp+260h] [rbp+160h] BYREF

  v4 = sub_1800E5400(a1);
  if ( v4 >= 0 )
  {
    pcbData[0] = 520;
    v4 = -2147467259;
    sub_180055790(pszPath, 260LL, (__int64)a2);
    PathRemoveArgsW(pszPath);
    lstrlenW(pszPath);
    PathCchAddExtension(pszPath, 0x104uLL, L".exe");
    PathUnquoteSpacesW(pszPath);
    sub_180056860(
      (char *)pszSubKey,
      260LL,
      (const char *)L"%s\\%s",
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\App Paths",
      pszPath);
    if ( !SHRegGetValueW(HKEY_CURRENT_USER, pszSubKey, 0LL, 2, 0LL, pszPath, pcbData)
      || !SHRegGetValueW(HKEY_LOCAL_MACHINE, pszSubKey, 0LL, 2, 0LL, pszPath, pcbData) )
    {
      v4 = sub_18033E57C(a1, pszPath, 1);
      ArgsW = PathGetArgsW(a2);
      sub_1800A6FD0((volatile __int64 *)(a1 + 32), ArgsW);
    }
  }
  return (unsigned int)v4;
}
