/*
 * XREFs of ?IsFileFromTempInternetCache@@YA_NPEBG@Z @ 0x18055A5FC
 * Callers:
 *     ?IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z @ 0x1805587A8 (-IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     ?AddBackslash@@YAJPEAG_K@Z @ 0x180559EF8 (-AddBackslash@@YAJPEAG_K@Z.c)
 *     ?Subsumes@@YA_NPEBG0@Z @ 0x18055AF0C (-Subsumes@@YA_NPEBG0@Z.c)
 */

char __fastcall IsFileFromTempInternetCache(wchar_t *a1)
{
  WCHAR pszPath[2088]; // [rsp+30h] [rbp-1068h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_44b3e29bd59032b418544b210cf1c85f_Traceguids);
  }
  if ( a1 )
  {
    if ( SHGetSpecialFolderPathW(0LL, pszPath, 32, 0)
      && (int)AddBackslash(pszPath, 0x825uLL) >= 0
      && Subsumes(pszPath, a1)
      || SHGetFolderPathW(0LL, 32, 0LL, 1u, pszPath) >= 0
      && (int)AddBackslash(pszPath, 0x825uLL) >= 0
      && Subsumes(pszPath, a1)
      || GetEnvironmentVariableW(L"USERPROFILE", pszPath, 0x825u)
      && PathCchAppend(pszPath, 0x825uLL, L"\\AppData\\Local\\Temporary Internet Files\\") >= 0
      && Subsumes(pszPath, a1) )
    {
      return 1;
    }
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_44b3e29bd59032b418544b210cf1c85f_Traceguids);
    }
  }
  return 0;
}
