/*
 * XREFs of ?FindExistingDrv@@YAHPEBGPEAGK@Z @ 0x18024052C
 * Callers:
 *     SHValidateUNC @ 0x180242210 (SHValidateUNC.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?SHWNetGetConnection@@YAKPEBGPEAGPEAK@Z @ 0x180240978 (-SHWNetGetConnection@@YAKPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall FindExistingDrv(LPCWSTR lpString1, LPWSTR lpRemoteName)
{
  int v3; // ebx
  DWORD nLength; // [rsp+20h] [rbp-38h] BYREF
  WCHAR LocalName; // [rsp+24h] [rbp-34h] BYREF
  int v8; // [rsp+26h] [rbp-32h]

  v3 = 0;
  while ( 1 )
  {
    if ( DriveType(v3) == 4 )
    {
      nLength = 260;
      LocalName = v3 + 65;
      v8 = 58;
      SHWNetGetConnection(&LocalName, lpRemoteName, &nLength);
      if ( !lstrcmpiW(lpString1, lpRemoteName) )
        break;
    }
    if ( ++v3 >= 26 )
      return 0LL;
  }
  StringCchCopyW((char *)lpRemoteName, 260LL, (char *)&LocalName);
  return 1LL;
}
