/*
 * XREFs of sub_18000B610 @ 0x18000B610
 * Callers:
 *     sub_18000BCAC @ 0x18000BCAC (sub_18000BCAC.c)
 *     sub_180349490 @ 0x180349490 (sub_180349490.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000B610(LPCWSTR pszStr1)
{
  unsigned int v3; // ebx
  DWORD v4; // edi
  LSTATUS v5; // eax
  HKEY hkey; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B8h] BYREF
  DWORD pcchValueName; // [rsp+54h] [rbp-B4h] BYREF
  DWORD pdwType[4]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR pszStr2[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszValueName[264]; // [rsp+278h] [rbp+170h] BYREF

  if ( (GetFileAttributesW(pszStr1) & 6) == 6 )
    return 0LL;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RemoveAccess",
         0,
         1u,
         &hkey) )
  {
    return 1LL;
  }
  v3 = 1;
  v4 = 0;
  do
  {
    pcchValueName = 260;
    pcbData = 520;
    v5 = SHEnumValueW(hkey, v4, pszValueName, &pcchValueName, pdwType, pszStr2, &pcbData);
    if ( v5 == 259 )
      break;
    if ( !v5 )
    {
      if ( pdwType[0] == 1 )
        goto LABEL_11;
      if ( pdwType[0] == 2 )
      {
        sub_180055790(pszValueName, 260LL, pszStr2);
        SHExpandEnvironmentStringsW(pszValueName, pszStr2, 260LL);
LABEL_11:
        v3 &= -(StrCmpICW(pszStr1, pszStr2) != 0);
      }
    }
    ++v4;
  }
  while ( v3 );
  RegCloseKey(hkey);
  return v3;
}
