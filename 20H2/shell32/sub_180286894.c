/*
 * XREFs of sub_180286894 @ 0x180286894
 * Callers:
 *     sub_180015358 @ 0x180015358 (sub_180015358.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 *     sub_180268E9C @ 0x180268E9C (sub_180268E9C.c)
 */

_BOOL8 __fastcall sub_180286894(LPCWSTR pszPath)
{
  int v2; // ebx
  LPWSTR FileNameW; // rax
  BOOL v4; // eax
  const wchar_t *v5; // r8
  WCHAR v7[264]; // [rsp+20h] [rbp-638h] BYREF
  char v8[1040]; // [rsp+230h] [rbp-428h] BYREF

  v2 = -2147024894;
  if ( (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
  {
    FileNameW = PathFindFileNameW(pszPath);
    v2 = sub_180056860(
           (char *)v7,
           260LL,
           (const char *)L"Software\\Classes\\Applications\\%s\\shell\\open\\command",
           FileNameW);
    if ( v2 >= 0 )
    {
      v4 = sub_180268E9C(pszPath);
      v5 = L"\"%s\" \"%%1\"";
      if ( !v4 )
        v5 = L"\"%s\" %%1";
      v2 = sub_180056860(v8, 520LL, (const char *)v5, pszPath);
      if ( v2 >= 0 )
        v2 = sub_180214080(HKEY_CURRENT_USER, v7, 0LL, (BYTE *)v8);
    }
  }
  return v2 >= 0;
}
