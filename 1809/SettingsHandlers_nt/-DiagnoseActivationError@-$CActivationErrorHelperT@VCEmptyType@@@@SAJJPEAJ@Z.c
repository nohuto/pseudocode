/*
 * XREFs of ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180035AE0
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800D3A24 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800365B0 (-GetValueInformation@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800CFDB0 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ??1SH_HKEY@@QEAA@XZ @ 0x1800D1C84 (--1SH_HKEY@@QEAA@XZ.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800D241C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800D2448 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800D5A3C (-GetValueInformation@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800D6810 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800D7480 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CActivationErrorHelperT<CEmptyType>::DiagnoseActivationError(__int64 a1, _DWORD *a2)
{
  int v2; // esi
  unsigned int v4; // edi
  int ValueInformation; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  BYTE *lpData; // rbx
  int v10; // eax
  __int64 v11; // rcx
  HKEY v12; // rdi
  unsigned __int32 v13; // eax
  void *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  BYTE *v18; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  __int64 v20; // [rsp+40h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+30h] BYREF
  unsigned int v22; // [rsp+90h] [rbp+38h] BYREF
  DWORD Type; // [rsp+98h] [rbp+40h] BYREF

  v2 = 0;
  v4 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942487LL);
    goto LABEL_43;
  }
  cbData = 0;
  if ( (_DWORD)a1 != -2143326207 )
  {
    *a2 = a1;
    goto LABEL_43;
  }
  ValueInformation = CRegUtilT<CEmptyType,CRegType,0,0>::GetValueInformation(
                       a1,
                       L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                       L"PreviousHwid",
                       &cbData);
  v4 = ValueInformation;
  if ( ValueInformation < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)ValueInformation);
    goto LABEL_43;
  }
  if ( cbData )
  {
    *a2 = -1073417711;
    goto LABEL_42;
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
        goto LABEL_43;
      }
      *a2 = -1073417709;
    }
LABEL_42:
    v4 = 0;
    goto LABEL_43;
  }
  lpData = 0LL;
  hKey = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  v10 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
          -2147483646LL,
          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
          v8,
          &hKey);
  v22 = v10;
  v4 = v10;
  if ( v10 >= 0 )
  {
    v12 = hKey;
    cbData = 0;
    while ( 1 )
    {
      v13 = RegQueryValueExW(v12, L"LastProductKeyError", 0LL, &Type, lpData, &cbData);
      if ( !(unsigned int)SErrorConverterT<CEmptyType>::C_Win32Error2HR(v13, &v22) )
      {
        v4 = v22;
        goto LABEL_28;
      }
      if ( lpData )
        break;
      if ( !cbData )
      {
        v4 = -2147418113;
        goto LABEL_28;
      }
      v14 = MemoryAlloc(cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v18, v14);
      lpData = v18;
      if ( !v18 )
      {
        v4 = -2147024882;
LABEL_28:
        v11 = v4;
        goto LABEL_29;
      }
    }
    if ( Type != 4 )
    {
      v4 = -2147024883;
      goto LABEL_28;
    }
    if ( cbData == 4 )
    {
      *a2 = *(_DWORD *)lpData;
    }
    else
    {
      v2 = -2147024883;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942413LL);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v2);
    v4 = v2;
    if ( v2 < 0 )
    {
      v11 = (unsigned int)v2;
      goto LABEL_29;
    }
  }
  else
  {
    v11 = (unsigned int)v10;
LABEL_29:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v18);
  SH_HKEY::~SH_HKEY((SH_HKEY *)&v20);
  SH_HKEY::~SH_HKEY((SH_HKEY *)&hKey);
  if ( (v4 & 0x80000000) != 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
LABEL_43:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
