/*
 * XREFs of ?_RecordFailure@CCriticalFailureHandler@@AEBAXJPEBGIPEA_K1@Z @ 0x1803EE320
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803EDE40 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180023A08 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A0CFC (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

void __fastcall CCriticalFailureHandler::_RecordFailure(
        CCriticalFailureHandler *this,
        int a2,
        BYTE *a3,
        int a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  HKEY hKey; // [rsp+50h] [rbp-10h] BYREF
  CCriticalFailureHandler *v10; // [rsp+70h] [rbp+10h] BYREF

  v10 = this;
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 1u, 0x20006u, 0LL, &hKey, 0LL) )
  {
    SHRegSetString(hKey, 0LL, (const WCHAR *)L"PreviousFailure_SourceFile", a3);
    LODWORD(v10) = a4;
    _RegSetKeyValue(hKey, 0LL, (const WCHAR *)L"PreviousFailure_SourceLine", 4u, (BYTE *)&v10, 4u);
    LODWORD(v10) = a2;
    _RegSetKeyValue(hKey, 0LL, (const WCHAR *)L"PreviousFailure_Result", 4u, (BYTE *)&v10, 4u);
    if ( a5 )
    {
      LODWORD(v10) = *(_DWORD *)a5;
      _RegSetKeyValue(hKey, 0LL, (const WCHAR *)L"PreviousFailure_Arg1", 4u, (BYTE *)&v10, 4u);
    }
    if ( a6 )
    {
      LODWORD(v10) = *(_DWORD *)a6;
      _RegSetKeyValue(hKey, 0LL, (const WCHAR *)L"PreviousFailure_Arg2", 4u, (BYTE *)&v10, 4u);
    }
    RegCloseKey(hKey);
  }
}
