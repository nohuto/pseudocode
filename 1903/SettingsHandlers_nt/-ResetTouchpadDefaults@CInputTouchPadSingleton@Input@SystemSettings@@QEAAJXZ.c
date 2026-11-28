/*
 * XREFs of ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180195084
 * Callers:
 *     ?Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180191660 (-Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800385CC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800E8944 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___ @ 0x18018EE94 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSet_ea_18018EE94.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x180194F58 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18019503C (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::ResetTouchpadDefaults(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rcx
  int v2; // eax
  const unsigned __int16 *v3; // r8
  __int64 v4; // rdx
  signed int LastError; // eax
  bool v6; // sf
  char *v7; // rbx
  const WCHAR *v8; // r8
  int v9; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v10; // rcx
  bool v11; // sf
  __int64 v12; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v13; // rcx
  RTL_SRWLOCK *v14; // rcx
  RTL_SRWLOCK *v15; // rcx
  RTL_SRWLOCK *v16; // rcx
  int v18; // [rsp+48h] [rbp-9h] BYREF
  unsigned int *v19; // [rsp+50h] [rbp-1h] BYREF
  wchar_t Buffer[32]; // [rsp+58h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  stru_18036A668.Data4[0] = 1;
  v18 = 1;
  v19 = (unsigned int *)&v18;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    this,
    &v19);
  v18 = 1;
  v19 = (unsigned int *)&v18;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v1,
    &v19);
  memset_0(Buffer, 0, sizeof(Buffer));
  v2 = StringCchPrintfW(Buffer, 32LL, L"EnableTouchPad %d", 1LL);
  if ( v2 < 0 )
  {
    v4 = 435LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_6;
  }
  v2 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)Buffer, v3);
  if ( v2 < 0 )
  {
    v4 = 437LL;
    goto LABEL_5;
  }
LABEL_6:
  HIDWORD(qword_18036A684) |= 7u;
  LODWORD(qword_18036A67C) = 2;
  HIDWORD(qword_18036A67C) = HIDWORD(qword_18036A67C) & 0xFFFFF877 | 0x780;
  LODWORD(qword_18036A684) = 10;
  if ( !(unsigned int)SetPrecisionTouchPadConfiguration(&stru_18036A668.Data4[4]) )
  {
    LastError = GetLastError();
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v6 = LastError < 0;
    }
    if ( v6 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        452LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
        (const char *)(unsigned int)LastError);
  }
  v7 = (char *)&unk_18035C4A0;
  do
  {
    v8 = (const WCHAR *)*((_QWORD *)v7 + 1);
    v18 = *((_DWORD *)v7 + 4);
    v9 = _RegSetKeyValueWithSDDL(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           v8,
           4u,
           (BYTE *)&v18,
           4u);
    v11 = v9 < 0;
    if ( v9 > 0 )
    {
      v9 = (unsigned __int16)v9 | 0x80070000;
      v11 = v9 < 0;
    }
    if ( v11 )
    {
      v12 = 456LL;
    }
    else
    {
      v9 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v10, *(_DWORD *)v7);
      if ( v9 >= 0 )
        goto LABEL_19;
      v12 = 459LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v9);
LABEL_19:
    v7 += 24;
  }
  while ( v7 != (char *)&unk_18035C6E0 );
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v13);
  stru_18036A668.Data4[0] = 0;
  v19 = (unsigned int *)&v18;
  v18 = 1;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v14,
    &v19);
  v18 = 1;
  v19 = (unsigned int *)&v18;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v15,
    &v19);
  v18 = 3;
  v19 = (unsigned int *)&v18;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v16,
    &v19);
  return 0LL;
}
