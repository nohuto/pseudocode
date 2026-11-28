/*
 * XREFs of ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18005405C
 * Callers:
 *     ??0ScaleFactorInfo@@QEAA@PEBG@Z @ 0x180053F98 (--0ScaleFactorInfo@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x180063D20 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall OpenSystemDataRegistryPathForCurrentUser(const wchar_t *phKey, HKEY__ **pszRegSubKey)
{
  int CurrentUserSid; // ebx
  LSTATUS v4; // eax
  wchar_t *pszSid; // [rsp+40h] [rbp-238h] BYREF
  void *pSid; // [rsp+48h] [rbp-230h] BYREF
  WCHAR szRegPath[264]; // [rsp+50h] [rbp-228h] BYREF

  *pszRegSubKey = 0LL;
  CurrentUserSid = GetCurrentUserSid(&pSid);
  if ( CurrentUserSid >= 0 )
  {
    if ( ConvertSidToStringSidW(pSid, &pszSid) || (CurrentUserSid = ResultFromKnownLastError(), CurrentUserSid >= 0) )
    {
      CurrentUserSid = StringCchPrintfW(
                         szRegPath,
                         0x104uLL,
                         (wchar_t *)L"%s\\%s\\%s\\%s",
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
                         pszSid,
                         s_rgMapPermissionToRegKeyName[0].pszRegKeyName,
                         L"ScaleFactors");
      if ( CurrentUserSid >= 0 )
      {
        v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, szRegPath, 0, 0x20019u, pszRegSubKey);
        CurrentUserSid = v4;
        if ( v4 > 0 )
          CurrentUserSid = (unsigned __int16)v4 | 0x80070000;
      }
      LocalFree(pszSid);
    }
    LocalFree(pSid);
  }
  return (unsigned int)CurrentUserSid;
}
