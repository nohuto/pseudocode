/*
 * XREFs of ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z @ 0x180471670
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x180471190 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180069660 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802024C4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

void __fastcall CCriticalFailureHandler::_RecordFailure(
        CCriticalFailureHandler *this,
        HRESULT hr,
        BYTE *pszSourceFile,
        unsigned int iSourceLine,
        unsigned __int64 *pArg1,
        unsigned __int64 *pArg2)
{
  HKEY__ *hkStartup; // [rsp+50h] [rbp-10h] BYREF
  CCriticalFailureHandler *Data; // [rsp+70h] [rbp+10h] BYREF

  Data = this;
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          CRVPrivate::cfhImmersiveShellStartup.c_pszRegistryKey,
          0,
          0LL,
          1u,
          0x20006u,
          0LL,
          &hkStartup,
          0LL) )
  {
    SHRegSetString(hkStartup, 0LL, L"PreviousFailure_SourceFile", pszSourceFile);
    LODWORD(Data) = iSourceLine;
    _RegSetKeyValue(hkStartup, 0LL, L"PreviousFailure_SourceLine", 4u, (BYTE *)&Data, 4u);
    LODWORD(Data) = hr;
    _RegSetKeyValue(hkStartup, 0LL, L"PreviousFailure_Result", 4u, (BYTE *)&Data, 4u);
    if ( pArg1 )
    {
      LODWORD(Data) = *(_DWORD *)pArg1;
      _RegSetKeyValue(hkStartup, 0LL, L"PreviousFailure_Arg1", 4u, (BYTE *)&Data, 4u);
    }
    if ( pArg2 )
    {
      LODWORD(Data) = *(_DWORD *)pArg2;
      _RegSetKeyValue(hkStartup, 0LL, L"PreviousFailure_Arg2", 4u, (BYTE *)&Data, 4u);
    }
    RegCloseKey(hkStartup);
  }
}
