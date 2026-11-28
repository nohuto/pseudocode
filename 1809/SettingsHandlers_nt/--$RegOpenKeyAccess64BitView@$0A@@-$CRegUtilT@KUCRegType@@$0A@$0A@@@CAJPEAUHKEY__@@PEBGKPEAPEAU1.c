/*
 * XREFs of ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800CFDB0
 * Callers:
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180035AE0 (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?GetActualErrorCode@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180035D50 (-GetActualErrorCode@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x180036130 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800365B0 (-GetValueInformation@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x180036678 (-GetValueInformation@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800D3E6C (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x1800D540C (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800D69B0 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800DB1FC (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x1800DBE4C (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 * Callees:
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800D2448 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
        HKEY a1,
        const WCHAR *a2,
        __int64 a3,
        HKEY *a4)
{
  unsigned __int32 v5; // eax
  HKEY v6; // rcx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF

  hKey = 0LL;
  v9 = 0;
  v5 = RegOpenKeyExW(a1, a2, 0, 1u, &hKey);
  if ( (unsigned int)SErrorConverterT<CEmptyType>::C_Win32Error2HR(v5, &v9) )
  {
    v6 = hKey;
    hKey = 0LL;
    *a4 = v6;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( hKey )
    RegCloseKey(hKey);
  return v9;
}
