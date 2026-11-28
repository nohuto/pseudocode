/*
 * XREFs of ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801916C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _TlgKeywordOn @ 0x1800DCCBC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DCCE4 (_TlgWrite.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800E8944 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x180163024 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___ @ 0x18018EE94 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSet_ea_18018EE94.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18019503C (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::SetValue(
        SystemSettings::Input::CInputTouchPadEnableTouchPad *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  int v4; // esi
  RTL_SRWLOCK *v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  unsigned int v9; // r8d
  const unsigned __int16 *v10; // r8
  SystemSettings::Input::CInputTouchPadSingleton *v11; // rcx
  RTL_SRWLOCK *v12; // rcx
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  __int64 v15; // rcx
  const struct _TlgProvider_t *v16; // rcx
  const struct _TlgProvider_t *v17; // rcx
  int v18; // [rsp+38h] [rbp-39h] BYREF
  unsigned int *v19; // [rsp+40h] [rbp-31h] BYREF
  char pData[32]; // [rsp+48h] [rbp-29h] BYREF
  int *v21; // [rsp+68h] [rbp-9h]
  int v22; // [rsp+70h] [rbp-1h]
  int v23; // [rsp+74h] [rbp+3h]
  wchar_t Buffer[32]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v2 = a2;
  *((_BYTE *)this + 240) = a2;
  memset_0(Buffer, 0, sizeof(Buffer));
  v4 = v2;
  v6 = StringCchPrintfW(Buffer, 32LL, L"EnableTouchPad %d", v2);
  if ( v6 < 0 )
  {
    v7 = 77LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  stru_18036A668.Data4[0] = 1;
  v19 = (unsigned int *)&v18;
  v18 = 1;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v5,
    &v19);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180283F88, v9);
  v6 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)Buffer, v10);
  if ( v6 < 0 )
  {
    v7 = 84LL;
    goto LABEL_3;
  }
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v11);
  stru_18036A668.Data4[0] = 0;
  v19 = (unsigned int *)&v18;
  v18 = 1;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v12,
    &v19);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180283F88, v13);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v14);
  v16 = (const struct _TlgProvider_t *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                         v15,
                                         (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v16 > 5u )
  {
    if ( TlgKeywordOn(v16, 0x200000000000uLL) )
    {
      v23 = 0;
      v21 = &v18;
      v18 = v4;
      v22 = 4;
      TlgWrite(v17, &unk_1802E3F06, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
