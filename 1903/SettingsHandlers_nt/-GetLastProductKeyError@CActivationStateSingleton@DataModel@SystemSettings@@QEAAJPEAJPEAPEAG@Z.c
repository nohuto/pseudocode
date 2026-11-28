/*
 * XREFs of ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x180045EA0
 * Callers:
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x1800464EC (-IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z.c)
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800467A0 (-get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x180046320 (-GetValueInformation@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800463E8 (-GetValueInformation@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800EC238 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ??1SH_HKEY@@QEAA@XZ @ 0x1800EE10C (--1SH_HKEY@@QEAA@XZ.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800EE8AC (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800EE8D8 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x1800EE9C8 (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800F2CA0 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F3908 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetLastProductKeyError(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2,
        unsigned __int16 **a3)
{
  int ValueInformation; // eax
  __int64 v6; // rcx
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // r8
  BYTE *v10; // rbx
  int v11; // eax
  __int64 v12; // rcx
  unsigned __int32 v13; // eax
  void *v14; // rax
  BYTE *v15; // rbx
  int v16; // eax
  __int64 v17; // rcx
  unsigned __int32 v18; // eax
  void *v19; // rax
  LPBYTE lpData; // [rsp+20h] [rbp-30h]
  DWORD Type; // [rsp+30h] [rbp-20h] BYREF
  HKEY v23; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF
  __int64 v25; // [rsp+48h] [rbp-8h] BYREF
  SystemSettings::DataModel::CActivationStateSingleton *cbData; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v27; // [rsp+98h] [rbp+48h] BYREF

  cbData = this;
  ValueInformation = CRegUtilT<unsigned short *,CRegType,0,0>::GetValueInformation(
                       (int)this,
                       (int)a2,
                       (int)a3,
                       (int)&cbData,
                       (HKEY)lpData);
  v7 = ValueInformation;
  if ( ValueInformation < 0
    || (ValueInformation = CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                             v6,
                             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                             L"LastProductKeyError",
                             &v27),
        v7 = ValueInformation,
        ValueInformation < 0) )
  {
    v8 = (unsigned int)ValueInformation;
LABEL_49:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_50;
  }
  if ( !(_DWORD)cbData || !v27 )
  {
    v7 = -2147024894;
LABEL_48:
    v8 = v7;
    goto LABEL_49;
  }
  if ( a3 )
  {
    hKey = 0LL;
    v25 = 0LL;
    v10 = 0LL;
    v23 = 0LL;
    v11 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
            -2147483646LL,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
            v9,
            &hKey);
    v27 = v11;
    v7 = v11;
    if ( v11 < 0 )
      goto LABEL_8;
    LODWORD(cbData) = 0;
    while ( 1 )
    {
      v13 = RegQueryValueExW(hKey, L"LastProductKeyPid", 0LL, &Type, v10, (LPDWORD)&cbData);
      if ( !(unsigned int)SErrorConverterT<CEmptyType>::C_Win32Error2HR(v13, &v27) )
      {
        v7 = v27;
        goto LABEL_22;
      }
      if ( v10 )
        break;
      if ( !(_DWORD)cbData )
      {
        v7 = -2147418113;
        v12 = 2147549183LL;
        goto LABEL_23;
      }
      v14 = MemoryAlloc((unsigned int)cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v23, v14);
      v10 = (BYTE *)v23;
      if ( !v23 )
      {
        v7 = -2147024882;
LABEL_22:
        v12 = v7;
        goto LABEL_23;
      }
    }
    if ( Type != 1 )
    {
      v7 = -2147024883;
      v12 = 2147942413LL;
      goto LABEL_23;
    }
    v11 = CRegType<unsigned short *>::Create(v10, (unsigned int)cbData, a3, &v27);
    v7 = v11;
    if ( v11 < 0 )
    {
LABEL_8:
      v12 = (unsigned int)v11;
LABEL_23:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
    }
    else if ( v27 )
    {
      v23 = 0LL;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v23);
    SH_HKEY::~SH_HKEY((SH_HKEY *)&v25);
    SH_HKEY::~SH_HKEY((SH_HKEY *)&hKey);
    if ( (v7 & 0x80000000) != 0 )
      goto LABEL_48;
  }
  if ( a2 )
  {
    v23 = 0LL;
    v25 = 0LL;
    v15 = 0LL;
    hKey = 0LL;
    v16 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
            -2147483646LL,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
            v9,
            &v23);
    v27 = v16;
    v7 = v16;
    if ( v16 >= 0 )
    {
      LODWORD(cbData) = 0;
      while ( 1 )
      {
        v18 = RegQueryValueExW(v23, L"LastProductKeyError", 0LL, &Type, v15, (LPDWORD)&cbData);
        if ( !(unsigned int)SErrorConverterT<CEmptyType>::C_Win32Error2HR(v18, &v27) )
        {
          v7 = v27;
          goto LABEL_43;
        }
        if ( v15 )
          break;
        if ( !(_DWORD)cbData )
        {
          v16 = -2147418113;
          v7 = -2147418113;
          goto LABEL_27;
        }
        v19 = MemoryAlloc((unsigned int)cbData);
        SP<unsigned short,SP_MEM<unsigned short>>::Attach(&hKey, v19);
        v15 = (BYTE *)hKey;
        if ( !hKey )
        {
          v7 = -2147024882;
LABEL_43:
          v17 = v7;
          goto LABEL_44;
        }
      }
      if ( Type != 4 )
      {
        v7 = -2147024883;
        v17 = 2147942413LL;
        goto LABEL_44;
      }
      v7 = 0;
      if ( (_DWORD)cbData == 4 )
      {
        *a2 = *(_DWORD *)v15;
      }
      else
      {
        v7 = -2147024883;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942413LL);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( (v7 & 0x80000000) != 0 )
        goto LABEL_43;
    }
    else
    {
LABEL_27:
      v17 = (unsigned int)v16;
LABEL_44:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v17);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&hKey);
    SH_HKEY::~SH_HKEY((SH_HKEY *)&v25);
    SH_HKEY::~SH_HKEY((SH_HKEY *)&v23);
    if ( (v7 & 0x80000000) != 0 )
      goto LABEL_48;
  }
LABEL_50:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}
