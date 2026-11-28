/*
 * XREFs of ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800F02FC
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800EFEB4 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800EC238 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800EE8AC (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800EE8D8 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x1800EE9C8 (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800F2CA0 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F3908 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18021DF28 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineState(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned int a2,
        __int64 a3)
{
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  const wchar_t *v11; // rax
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  BYTE *lpData; // rbx
  int v19; // eax
  int v20; // r14d
  int v21; // ecx
  LSTATUS v22; // eax
  int v23; // eax
  void *v24; // rax
  _WORD *v25; // rax
  const wchar_t *v26; // rax
  BYTE *v27; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+38h] BYREF
  signed int v30; // [rsp+80h] [rbp+40h] BYREF
  DWORD Type; // [rsp+88h] [rbp+48h] BYREF

  if ( a2 > 0x13 )
  {
    v12 = a2 - 20;
    if ( v12 )
    {
      v13 = v12 - 2;
      if ( !v13 )
      {
        *((_DWORD *)this + 472) = 25;
        goto LABEL_18;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        *((_DWORD *)this + 472) = 552;
        return;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        *((_DWORD *)this + 472) = 162;
        if ( !*((_DWORD *)this + 453) )
          *((_DWORD *)this + 472) = 178;
        return;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        *((_DWORD *)this + 472) = 4131;
        goto LABEL_18;
      }
      v17 = v16 - 3;
      if ( v17 )
      {
        if ( v17 != 1 )
          goto LABEL_28;
        *((_DWORD *)this + 472) = 4185;
        goto LABEL_18;
      }
    }
    *((_DWORD *)this + 472) = 9;
    v26 = L"SystemSettings_Activation_URL_MANUFACTURER";
    goto LABEL_61;
  }
  if ( a2 == 19 )
  {
    *((_DWORD *)this + 472) = 392;
    return;
  }
  v4 = a2 - 10;
  if ( !v4 )
    goto LABEL_19;
  v5 = v4 - 1;
  if ( !v5 )
  {
    *((_DWORD *)this + 472) = 4105;
LABEL_18:
    v11 = L"SystemSettings_Activation_URL_LEARN_MORE";
    goto LABEL_14;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    *((_DWORD *)this + 472) = 9;
    v11 = L"SystemSettings_Activation_URL_LEARN_INVALID_PK";
    goto LABEL_14;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    *((_DWORD *)this + 472) = 4185;
    v11 = L"SystemSettings_Activation_URL_WHY_REQUIRED";
    goto LABEL_14;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    *((_DWORD *)this + 472) = 1033;
    v11 = L"SystemSettings_Activation_URL_LIST_ONLINE";
LABEL_14:
    *((_QWORD *)this + 238) = v11;
    return;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
LABEL_19:
    *((_DWORD *)this + 472) = 2209;
    v11 = L"SystemSettings_Activation_URL_LATEST";
    goto LABEL_14;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    *((_DWORD *)this + 472) = 16;
    return;
  }
  if ( v10 == 1 )
  {
    *((_DWORD *)this + 472) = 160;
    return;
  }
LABEL_28:
  *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_CSS_ONLINE";
  if ( !*((_DWORD *)this + 453) || *((_DWORD *)this + 496) == 1 )
  {
    *((_DWORD *)this + 472) = 3;
    return;
  }
  *((_DWORD *)this + 472) = 3;
  lpData = 0LL;
  hKey = 0LL;
  v27 = 0LL;
  v19 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
          a3,
          &hKey);
  v30 = v19;
  v20 = v19;
  if ( v19 >= 0 )
  {
    cbData = 0;
    while ( 1 )
    {
      v22 = RegQueryValueExW(hKey, L"AlternateURL", 0LL, &Type, lpData, &cbData);
      LOBYTE(v23) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v22, &v30);
      if ( !v23 )
      {
        v20 = v30;
        goto LABEL_45;
      }
      if ( lpData )
        break;
      if ( !cbData )
      {
        v20 = -2147418113;
        goto LABEL_45;
      }
      v24 = MemoryAlloc(cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v27, (__int64)v24);
      lpData = v27;
      if ( !v27 )
      {
        v20 = -2147024882;
LABEL_45:
        v21 = v20;
        goto LABEL_46;
      }
    }
    if ( Type != 1 )
    {
      v20 = -2147024883;
      goto LABEL_45;
    }
    v19 = CRegType<unsigned short *>::Create((unsigned __int16 *)lpData, cbData, (_QWORD *)this + 239, &v30);
    v20 = v19;
    if ( v19 < 0 )
      goto LABEL_31;
    if ( v30 )
      v27 = 0LL;
  }
  else
  {
LABEL_31:
    v21 = v19;
LABEL_46:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v21);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v20);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v27);
  if ( hKey )
    RegCloseKey(hKey);
  if ( v20 < 0 )
  {
    CProviderUtils::LogError(v20, 0x1C22u);
    return;
  }
  v25 = (_WORD *)*((_QWORD *)this + 239);
  if ( v25 && *v25 )
  {
    v26 = L"SystemSettings_Activation_URL_ADMIN_INFO";
LABEL_61:
    *((_QWORD *)this + 238) = v26;
  }
}
