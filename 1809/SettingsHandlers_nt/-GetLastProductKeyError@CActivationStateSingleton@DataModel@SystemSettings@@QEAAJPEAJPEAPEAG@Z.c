/*
 * XREFs of ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x180036130
 * Callers:
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x18003677C (-IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z.c)
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180036A30 (-get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800365B0 (-GetValueInformation@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x180036678 (-GetValueInformation@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800CFDB0 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ??1SH_HKEY@@QEAA@XZ @ 0x1800D1C84 (--1SH_HKEY@@QEAA@XZ.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800D241C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800D2448 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x1800D2538 (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800D6810 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800D7480 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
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
  HKEY v13; // rdi
  unsigned __int32 v14; // eax
  void *v15; // rax
  int v16; // eax
  BYTE *v17; // rbx
  int v18; // eax
  __int64 v19; // rcx
  HKEY v20; // rdi
  unsigned __int32 v21; // eax
  void *v22; // rax
  LPBYTE lpData; // [rsp+20h] [rbp-30h]
  DWORD Type; // [rsp+30h] [rbp-20h] BYREF
  HKEY v26; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF
  __int64 v28; // [rsp+48h] [rbp-8h] BYREF
  SystemSettings::DataModel::CActivationStateSingleton *cbData; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v30; // [rsp+98h] [rbp+48h] BYREF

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
                             &v30),
        v7 = ValueInformation,
        ValueInformation < 0) )
  {
    v8 = (unsigned int)ValueInformation;
LABEL_50:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_51;
  }
  if ( !(_DWORD)cbData || !v30 )
  {
    v7 = -2147024894;
LABEL_49:
    v8 = v7;
    goto LABEL_50;
  }
  if ( a3 )
  {
    v10 = 0LL;
    hKey = 0LL;
    v26 = 0LL;
    v28 = 0LL;
    v11 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
            -2147483646LL,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
            v9,
            &hKey);
    v30 = v11;
    v7 = v11;
    if ( v11 >= 0 )
    {
      v13 = hKey;
      LODWORD(cbData) = 0;
      while ( 1 )
      {
        v14 = RegQueryValueExW(v13, L"LastProductKeyPid", 0LL, &Type, v10, (LPDWORD)&cbData);
        if ( !(unsigned int)SErrorConverterT<CEmptyType>::C_Win32Error2HR(v14, &v30) )
        {
          v7 = v30;
          goto LABEL_23;
        }
        if ( v10 )
          break;
        if ( !(_DWORD)cbData )
        {
          v7 = -2147418113;
          goto LABEL_23;
        }
        v15 = MemoryAlloc((unsigned int)cbData);
        SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v26, v15);
        v10 = (BYTE *)v26;
        if ( !v26 )
        {
          v7 = -2147024882;
LABEL_23:
          v12 = v7;
          goto LABEL_24;
        }
      }
      if ( Type != 1 )
      {
        v7 = -2147024883;
        goto LABEL_23;
      }
      v16 = CRegType<unsigned short *>::Create(v10, (unsigned int)cbData, a3, &v30);
      v7 = v16;
      if ( v16 < 0 )
      {
        v12 = (unsigned int)v16;
        goto LABEL_24;
      }
      if ( v30 )
        v26 = 0LL;
    }
    else
    {
      v12 = (unsigned int)v11;
LABEL_24:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v26);
    SH_HKEY::~SH_HKEY((SH_HKEY *)&v28);
    SH_HKEY::~SH_HKEY((SH_HKEY *)&hKey);
    if ( (v7 & 0x80000000) != 0 )
      goto LABEL_49;
  }
  if ( a2 )
  {
    v17 = 0LL;
    v26 = 0LL;
    hKey = 0LL;
    v28 = 0LL;
    v18 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
            -2147483646LL,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
            v9,
            &v26);
    v30 = v18;
    v7 = v18;
    if ( v18 >= 0 )
    {
      v20 = v26;
      LODWORD(cbData) = 0;
      while ( 1 )
      {
        v21 = RegQueryValueExW(v20, L"LastProductKeyError", 0LL, &Type, v17, (LPDWORD)&cbData);
        if ( !(unsigned int)SErrorConverterT<CEmptyType>::C_Win32Error2HR(v21, &v30) )
        {
          v7 = v30;
          goto LABEL_44;
        }
        if ( v17 )
          break;
        if ( !(_DWORD)cbData )
        {
          v7 = -2147418113;
          goto LABEL_44;
        }
        v22 = MemoryAlloc((unsigned int)cbData);
        SP<unsigned short,SP_MEM<unsigned short>>::Attach(&hKey, v22);
        v17 = (BYTE *)hKey;
        if ( !hKey )
        {
          v7 = -2147024882;
LABEL_44:
          v19 = v7;
          goto LABEL_45;
        }
      }
      if ( Type != 4 )
      {
        v7 = -2147024883;
        goto LABEL_44;
      }
      v7 = 0;
      if ( (_DWORD)cbData == 4 )
      {
        *a2 = *(_DWORD *)v17;
      }
      else
      {
        v7 = -2147024883;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942413LL);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( (v7 & 0x80000000) != 0 )
        goto LABEL_44;
    }
    else
    {
      v19 = (unsigned int)v18;
LABEL_45:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v19);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&hKey);
    SH_HKEY::~SH_HKEY((SH_HKEY *)&v28);
    SH_HKEY::~SH_HKEY((SH_HKEY *)&v26);
    if ( (v7 & 0x80000000) != 0 )
      goto LABEL_49;
  }
LABEL_51:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}
