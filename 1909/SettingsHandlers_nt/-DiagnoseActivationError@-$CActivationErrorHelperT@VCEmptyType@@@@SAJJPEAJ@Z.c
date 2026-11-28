/*
 * XREFs of ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180045E1C
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800F0884 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x180046590 (-GetValueInformation@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800ECC08 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ??1SH_HKEY@@QEAA@XZ @ 0x1800EEADC (--1SH_HKEY@@QEAA@XZ.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800EF27C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800EF2A8 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800F2808 (-GetValueInformation@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800F3670 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F42F0 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CActivationErrorHelperT<CEmptyType>::DiagnoseActivationError(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // edi
  __int64 v4; // rcx
  int ValueInformation; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  BYTE *lpData; // rbx
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int32 v12; // eax
  void *v13; // rax
  int v14; // r14d
  __int64 v15; // rcx
  __int64 v16; // rcx
  BYTE *v18; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v22; // [rsp+90h] [rbp+40h] BYREF
  DWORD Type; // [rsp+98h] [rbp+48h] BYREF

  v2 = 0;
  if ( !a2 )
  {
    v2 = -2147024809;
LABEL_3:
    v4 = v2;
LABEL_4:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_45;
  }
  cbData = 0;
  if ( (_DWORD)a1 != -2143326207 )
  {
    *a2 = a1;
    goto LABEL_45;
  }
  ValueInformation = CRegUtilT<CEmptyType,CRegType,0,0>::GetValueInformation(
                       a1,
                       L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                       L"PreviousHwid",
                       &cbData);
  v2 = ValueInformation;
  if ( ValueInformation < 0 )
  {
    v4 = (unsigned int)ValueInformation;
    goto LABEL_4;
  }
  if ( cbData )
  {
    *a2 = -1073417711;
    goto LABEL_44;
  }
  if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
              v6,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
              L"LastProductKeyError",
              &cbData) < 0
    || !cbData )
  {
    if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                v7,
                L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                L"BIOSPKeyCode",
                &cbData) >= 0
      && cbData )
    {
      *a2 = -1073417707;
    }
    else if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                     v15,
                     L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                     L"DownlevelSetupPKeyCode",
                     &cbData) >= 0
           && cbData )
    {
      *a2 = -1073417708;
    }
    else
    {
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                  v16,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                  L"LastProductKeyError",
                  &cbData) >= 0
        && cbData )
      {
        *a2 = -2143326207;
        goto LABEL_45;
      }
      *a2 = -1073417709;
    }
LABEL_44:
    v2 = 0;
    goto LABEL_45;
  }
  hKey = 0LL;
  v20 = 0LL;
  lpData = 0LL;
  v18 = 0LL;
  v10 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
          -2147483646LL,
          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
          v8,
          &hKey);
  v22 = v10;
  v2 = v10;
  if ( v10 >= 0 )
  {
    cbData = 0;
    while ( 1 )
    {
      v12 = RegQueryValueExW(hKey, L"LastProductKeyError", 0LL, &Type, lpData, &cbData);
      if ( !(unsigned int)SErrorConverterT<CEmptyType>::C_Win32Error2HR(v12, &v22) )
      {
        v2 = v22;
        goto LABEL_30;
      }
      if ( lpData )
        break;
      if ( !cbData )
      {
        v2 = -2147418113;
        goto LABEL_30;
      }
      v13 = MemoryAlloc(cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v18, v13);
      lpData = v18;
      if ( !v18 )
      {
        v2 = -2147024882;
LABEL_30:
        v11 = v2;
        goto LABEL_31;
      }
    }
    if ( Type != 4 )
    {
      v2 = -2147024883;
      goto LABEL_30;
    }
    v14 = 0;
    if ( cbData == 4 )
    {
      *a2 = *(_DWORD *)lpData;
    }
    else
    {
      v14 = -2147024883;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942413LL);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v14);
    v2 = v14;
    if ( v14 < 0 )
    {
      v11 = (unsigned int)v14;
      goto LABEL_31;
    }
  }
  else
  {
    v11 = (unsigned int)v10;
LABEL_31:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v18);
  SH_HKEY::~SH_HKEY((SH_HKEY *)&v20);
  SH_HKEY::~SH_HKEY((SH_HKEY *)&hKey);
  if ( (v2 & 0x80000000) != 0 )
    goto LABEL_3;
LABEL_45:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
