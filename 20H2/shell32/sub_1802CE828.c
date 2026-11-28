/*
 * XREFs of sub_1802CE828 @ 0x1802CE828
 * Callers:
 *     sub_1800F8650 @ 0x1800F8650 (sub_1800F8650.c)
 *     sub_1802CE490 @ 0x1802CE490 (sub_1802CE490.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_1802CE828(__int64 a1, const WCHAR *a2, _WORD *a3, __int64 a4, _BYTE *a5)
{
  wchar_t **v5; // rdi
  char v8; // bl
  unsigned int v9; // ebp
  HKEY phkResult; // [rsp+30h] [rbp-248h] BYREF
  WCHAR SubKey[256]; // [rsp+40h] [rbp-238h] BYREF

  v5 = &off_1805D5098;
  v8 = 0;
  v9 = 0;
  *a5 = 0;
  *a3 = 0;
  do
  {
    if ( v8 )
      return v8;
    if ( CompareStringOrdinal(a2, -1, *(v5 - 1), -1, 1) == 2 )
    {
      sub_180055790(a3, 260LL, (__int64)*v5);
      v8 = 1;
      *a5 = *((_BYTE *)v5 + 8);
    }
    ++v9;
    v5 += 3;
  }
  while ( v9 < 0x1F );
  if ( !v8
    && (int)sub_180056860(
              (char *)SubKey,
              256LL,
              (const char *)L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
              a2) >= 0
    && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &phkResult) )
  {
    if ( sub_1800B0A1C(phkResult, 0LL, L"AppletCanonicalName", 2u, a3, 0x104u) < 0 )
    {
      if ( sub_1800B0A1C(phkResult, 0LL, L"ShellExecute", 0x10000006u, a3, 0x104u) < 0 )
      {
LABEL_14:
        RegCloseKey(phkResult);
        return v8;
      }
      *a5 = 1;
    }
    else
    {
      *a5 = 0;
    }
    v8 = 1;
    goto LABEL_14;
  }
  return v8;
}
