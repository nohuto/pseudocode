/*
 * XREFs of ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x180046590
 * Callers:
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180045E1C (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x180046110 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800ECC08 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ??1SH_HKEY@@QEAA@XZ @ 0x1800EEADC (--1SH_HKEY@@QEAA@XZ.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800EF2A8 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        int *a4,
        ...)
{
  int v5; // edi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  unsigned __int32 v10; // eax
  int v11; // eax
  DWORD Type; // [rsp+30h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+38h] [rbp-10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  va_list cbData; // [rsp+70h] [rbp+28h] BYREF

  va_start(cbData, a4);
  v15 = a1;
  v5 = 0;
  hKey[0] = 0LL;
  v7 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(-2147483646LL, a2, a3, hKey);
  LODWORD(v15) = v7;
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = RegQueryValueExW(hKey[0], a3, 0LL, &Type, 0LL, (LPDWORD)cbData);
    if ( v10 )
    {
      if ( v10 != 2 )
      {
        v11 = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v10, &v15);
        v8 = v15;
        if ( !v11 )
        {
          v9 = (unsigned int)v15;
          goto LABEL_3;
        }
      }
    }
    else
    {
      v5 = 1;
    }
    *a4 = v5;
    goto LABEL_10;
  }
  v9 = (unsigned int)v7;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  SH_HKEY::~SH_HKEY((SH_HKEY *)hKey);
  return v8;
}
