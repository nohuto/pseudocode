/*
 * XREFs of IsProgramAccessEnabled @ 0x1801AD560
 * Callers:
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x18020E300 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x1802B3380 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall IsProgramAccessEnabled(LPCWSTR pszStr1)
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
        StringCchCopyW((char *)pszValueName, 260LL, (char *)pszStr2);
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
