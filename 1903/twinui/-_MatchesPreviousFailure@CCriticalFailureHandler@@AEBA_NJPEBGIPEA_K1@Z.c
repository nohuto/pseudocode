/*
 * XREFs of ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z @ 0x1804123DC
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1804121D0 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014E5C0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
bool __fastcall CCriticalFailureHandler::_MatchesPreviousFailure(
        CCriticalFailureHandler *this,
        HRESULT hr,
        const wchar_t *pszSourceFile,
        unsigned int iSourceLine,
        unsigned __int64 *pArg1,
        unsigned __int64 *pArg2)
{
  bool v9; // bl
  HKEY__ *hkStartup; // [rsp+38h] [rbp-D0h] BYREF
  HKEY dwPreviousResult; // [rsp+40h] [rbp-C8h] OVERLAPPED BYREF
  unsigned int pdwData; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v14; // [rsp+4Ch] [rbp-BCh] BYREF
  wchar_t szPreviousSourceFile[268]; // [rsp+50h] [rbp-B8h] BYREF

  v9 = 0;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          CRVPrivate::cfhImmersiveShellStartup.c_pszRegistryKey,
          0,
          0x20019u,
          &dwPreviousResult) )
  {
    if ( SHRegGetDWORD(dwPreviousResult, 0LL, L"PreviousFailure_Result", &pdwData) < 0
      || hr != pdwData
      || SHRegGetDWORD(dwPreviousResult, 0LL, L"PreviousFailure_SourceLine", &v14) < 0
      || iSourceLine != v14
      || SHRegGetStringEx(dwPreviousResult, 0LL, L"PreviousFailure_SourceFile", 2u, &szPreviousSourceFile[4], 0x104u) < 0
      || StrCmpIW(pszSourceFile, &szPreviousSourceFile[4]) )
    {
      goto LABEL_11;
    }
    if ( SHRegGetDWORD(dwPreviousResult, 0LL, L"PreviousFailure_Arg1", (unsigned int *)&hkStartup) < 0 )
    {
      v9 = pArg1 == 0LL;
      if ( pArg1 )
        goto LABEL_12;
    }
    else if ( !pArg1 || *pArg1 != (unsigned int)hkStartup )
    {
LABEL_11:
      v9 = 0;
LABEL_12:
      RegCloseKey(dwPreviousResult);
      return v9;
    }
    if ( SHRegGetDWORD(dwPreviousResult, 0LL, L"PreviousFailure_Arg2", (unsigned int *)&hkStartup) < 0 )
    {
      v9 = pArg2 == 0LL;
      goto LABEL_12;
    }
    if ( pArg2 && *pArg2 == (unsigned int)hkStartup )
    {
      v9 = 1;
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  return v9;
}
