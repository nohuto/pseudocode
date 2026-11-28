/*
 * XREFs of ?GetValueInformation@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x180036678
 * Callers:
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x180036130 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800CFDB0 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ??1SH_HKEY@@QEAA@XZ @ 0x1800D1C84 (--1SH_HKEY@@QEAA@XZ.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800D2448 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<unsigned short *,CRegType,0,0>::GetValueInformation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        HKEY hKey)
{
  int v6; // edi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  unsigned __int32 Value; // eax
  int v11; // eax
  __int64 Type; // [rsp+50h] [rbp+8h] BYREF
  __int64 cbData; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  cbData = a2;
  Type = a1;
  v6 = 0;
  hKey = 0LL;
  v7 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
         -2147483646LL,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
         a3,
         &hKey);
  LODWORD(v15) = v7;
  v8 = v7;
  if ( v7 >= 0 )
  {
    Value = RegQueryValueExW(hKey, L"LastProductKeyPid", 0LL, (LPDWORD)&Type, 0LL, (LPDWORD)&cbData);
    if ( Value )
    {
      if ( Value != 2 )
      {
        v11 = SErrorConverterT<CEmptyType>::C_Win32Error2HR(Value, &v15);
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
      v6 = 1;
    }
    *a4 = v6;
    goto LABEL_10;
  }
  v9 = (unsigned int)v7;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  SH_HKEY::~SH_HKEY((SH_HKEY *)&hKey);
  return v8;
}
