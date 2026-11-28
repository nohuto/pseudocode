/*
 * XREFs of ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800D3E6C
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800D3A24 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800CFDB0 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800D241C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800D2448 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x1800D2538 (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800D6810 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800D7480 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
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
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  bool v17; // zf
  BYTE *lpData; // rbx
  int v19; // eax
  HKEY v20; // rdi
  int v21; // ebp
  int v22; // ecx
  LSTATUS v23; // eax
  int v24; // eax
  void *v25; // rax
  int v26; // eax
  _WORD *v27; // rax
  BYTE *v28; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+10h] BYREF
  signed int v31; // [rsp+70h] [rbp+18h] BYREF
  DWORD Type; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 > 0x13 )
  {
    v11 = a2 - 20;
    if ( !v11 )
      goto LABEL_61;
    v12 = v11 - 2;
    if ( !v12 )
    {
      *((_DWORD *)this + 472) = 25;
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_LEARN_MORE";
      return;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      *((_DWORD *)this + 472) = 552;
      return;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      v17 = *((_DWORD *)this + 453) == 0;
      *((_DWORD *)this + 472) = 162;
      if ( v17 )
        *((_DWORD *)this + 472) = 178;
      return;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      *((_DWORD *)this + 472) = 4131;
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_LEARN_MORE";
      return;
    }
    v16 = v15 - 3;
    if ( !v16 )
    {
LABEL_61:
      *((_DWORD *)this + 472) = 9;
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_MANUFACTURER";
      return;
    }
    if ( v16 == 1 )
    {
      *((_DWORD *)this + 472) = 4185;
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_LEARN_MORE";
      return;
    }
  }
  else
  {
    if ( a2 == 19 )
    {
      *((_DWORD *)this + 472) = 392;
      return;
    }
    v4 = a2 - 10;
    if ( !v4 )
      goto LABEL_17;
    v5 = v4 - 1;
    if ( !v5 )
    {
      *((_DWORD *)this + 472) = 4105;
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_LEARN_MORE";
      return;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      *((_DWORD *)this + 472) = 9;
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_LEARN_INVALID_PK";
      return;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      *((_DWORD *)this + 472) = 4185;
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_WHY_REQUIRED";
      return;
    }
    v8 = v7 - 2;
    if ( !v8 )
    {
      *((_DWORD *)this + 472) = 1033;
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_LIST_ONLINE";
      return;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
LABEL_17:
      *((_DWORD *)this + 472) = 2209;
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_LATEST";
      return;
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
  }
  v17 = *((_DWORD *)this + 453) == 0;
  *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_CSS_ONLINE";
  if ( v17 || *((_DWORD *)this + 496) == 1 )
  {
    *((_DWORD *)this + 472) = 3;
  }
  else
  {
    *((_DWORD *)this + 472) = 3;
    lpData = 0LL;
    v28 = 0LL;
    hKey = 0LL;
    v19 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
            a3,
            &hKey);
    v20 = hKey;
    v21 = v19;
    v31 = v19;
    if ( v19 >= 0 )
    {
      cbData = 0;
      while ( 1 )
      {
        v23 = RegQueryValueExW(v20, L"AlternateURL", 0LL, &Type, lpData, &cbData);
        LOBYTE(v24) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v23, &v31);
        if ( !v24 )
        {
          v21 = v31;
          goto LABEL_44;
        }
        if ( lpData )
          break;
        if ( !cbData )
        {
          v21 = -2147418113;
          goto LABEL_44;
        }
        v25 = MemoryAlloc(cbData);
        SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v28, (__int64)v25);
        lpData = v28;
        if ( !v28 )
        {
          v21 = -2147024882;
LABEL_44:
          v22 = v21;
          goto LABEL_45;
        }
      }
      if ( Type != 1 )
      {
        v21 = -2147024883;
        goto LABEL_44;
      }
      v26 = CRegType<unsigned short *>::Create((unsigned __int16 *)lpData, cbData, (_QWORD *)this + 239, &v31);
      v21 = v26;
      if ( v26 < 0 )
      {
        v22 = v26;
        goto LABEL_45;
      }
      if ( v31 )
        v28 = 0LL;
    }
    else
    {
      v22 = v19;
LABEL_45:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v22);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v21);
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v28);
    if ( v20 )
      RegCloseKey(v20);
    if ( v21 < 0 )
    {
      CProviderUtils::LogError(v21, 0x1C22u);
    }
    else
    {
      v27 = (_WORD *)*((_QWORD *)this + 239);
      if ( v27 )
      {
        if ( *v27 )
          *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_ADMIN_INFO";
      }
    }
  }
}
