/*
 * XREFs of ?ValueExists@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18008A8BC
 * Callers:
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800827D4 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180089AEC (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180213CDC (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<unsigned long,CRegType,0,0>::ValueExists(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int *a4)
{
  HKEY v4; // rbx
  LSTATUS v7; // eax
  unsigned int v8; // edi
  LSTATUS v9; // eax
  int v10; // ecx
  DWORD Type; // [rsp+30h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-10h] BYREF
  __int64 cbData; // [rsp+50h] [rbp+8h] BYREF

  cbData = a1;
  v4 = 0LL;
  hKey = 0LL;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 1u, &hKey);
  if ( v7 )
  {
    v8 = (unsigned __int16)v7 | 0x80070000;
    if ( v7 <= 0 )
      v8 = v7;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
  }
  else
  {
    v8 = 0;
    v4 = hKey;
    hKey = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  if ( (v8 & 0x80000000) != 0 )
    goto LABEL_6;
  v9 = RegQueryValueExW(v4, a3, 0LL, &Type, 0LL, (LPDWORD)&cbData);
  v10 = 0;
  if ( v9 )
  {
    if ( v9 != 2 )
    {
      v8 = (unsigned __int16)v9 | 0x80070000;
      if ( v9 <= 0 )
        v8 = v9;
LABEL_6:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
      goto LABEL_17;
    }
  }
  else
  {
    v10 = 1;
  }
  *a4 = v10;
LABEL_17:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v4 )
    RegCloseKey(v4);
  return v8;
}
