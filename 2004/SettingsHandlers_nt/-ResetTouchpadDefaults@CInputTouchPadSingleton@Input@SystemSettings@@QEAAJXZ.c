/*
 * XREFs of ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18015A338
 * Callers:
 *     ?Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180157110 (-Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000E32C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005D218 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x18007D8FC (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18015A09C (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x18015A598 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     ??$_Notify@V_lambda_50b309da634936a09cfcbebae694105d_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_50b309da634936a09cfcbebae694105d_@@@Z @ 0x18015A9F0 (--$_Notify@V_lambda_50b309da634936a09cfcbebae694105d_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::ResetTouchpadDefaults(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  __int64 v1; // rcx
  int v2; // eax
  __int64 v3; // r9
  __int64 v4; // rdx
  const char *v5; // r9
  int LastError; // eax
  void ***v7; // rbx
  const WCHAR *v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v19; // [rsp+38h] [rbp-9h] BYREF
  int *v20; // [rsp+40h] [rbp-1h] BYREF
  wchar_t Buffer[32]; // [rsp+48h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  byte_180395EE0 = 1;
  v19 = 1;
  v20 = &v19;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_50b309da634936a09cfcbebae694105d_>(
    this,
    &v20);
  v19 = 1;
  v20 = &v19;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_50b309da634936a09cfcbebae694105d_>(
    v1,
    &v20);
  memset_0(Buffer, 0, sizeof(Buffer));
  v2 = StringCchPrintfW(Buffer, 32LL, L"EnableTouchPad %d", 1LL);
  if ( v2 < 0 )
  {
    v3 = (unsigned int)v2;
    v4 = 446LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)v3);
    goto LABEL_6;
  }
  if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
              0LL,
              (const WCHAR *)Buffer) < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (__int64)"onecoreuap\\internal\\shell\\inc\\settingadminflowutilitiesthreshold.h",
      (const char *)0x80004005LL);
    v3 = 2147500037LL;
    v4 = 448LL;
    goto LABEL_5;
  }
LABEL_6:
  HIDWORD(qword_180395EF4) |= 7u;
  DWORD2(xmmword_180395EE4) = 2;
  LODWORD(qword_180395EF4) = 10;
  HIDWORD(xmmword_180395EE4) = HIDWORD(xmmword_180395EE4) & 0xFFFFF877 | 0x780;
  if ( SystemParametersInfoW(0xAFu, 0x18u, &xmmword_180395EE4, 3u) )
    LastError = 0;
  else
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xD4,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\TouchpadSingleton.h",
                  v5);
  if ( LastError < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1CF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)LastError);
  v7 = (void ***)&unk_180395BF0;
  do
  {
    v8 = (const WCHAR *)v7[1];
    v19 = *((_DWORD *)v7 + 4);
    v9 = _RegSetKeyValue(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           v8,
           4u,
           (BYTE *)&v19,
           4u);
    v11 = (unsigned __int16)v9 | 0x80070000;
    if ( v9 <= 0 )
      v11 = (unsigned int)v9;
    if ( (v11 & 0x80000000) == 0LL )
    {
      v13 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v10, *(unsigned int *)v7);
      if ( v13 >= 0 )
        goto LABEL_19;
      v11 = (unsigned int)v13;
      v12 = 470LL;
    }
    else
    {
      v12 = 467LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)v11);
LABEL_19:
    v7 += 3;
  }
  while ( v7 != &SystemSettings::Input::g_InputTouchPadSingleton );
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v14);
  byte_180395EE0 = 0;
  v20 = &v19;
  v19 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_50b309da634936a09cfcbebae694105d_>(
    v15,
    &v20);
  v19 = 1;
  v20 = &v19;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_50b309da634936a09cfcbebae694105d_>(
    v16,
    &v20);
  v19 = 4;
  v20 = &v19;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_50b309da634936a09cfcbebae694105d_>(
    v17,
    &v20);
  return 0LL;
}
