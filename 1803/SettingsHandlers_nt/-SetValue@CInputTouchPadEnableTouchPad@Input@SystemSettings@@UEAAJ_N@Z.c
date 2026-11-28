/*
 * XREFs of ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BE0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800108C4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18008AB28 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800C1944 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x1801910A4 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___ @ 0x1801BBA9C (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSet_ea_1801BBA9C.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::SetValue(
        SystemSettings::Input::CInputTouchPadEnableTouchPad *this,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  int v4; // esi
  _RTL_CRITICAL_SECTION *v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  const unsigned __int16 *v9; // r8
  SystemSettings::Input::CInputTouchPadSingleton *v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rcx
  __int64 v12; // rcx
  const struct _TlgProvider_t *v13; // rcx
  const struct _TlgProvider_t *v14; // rcx
  int v15; // [rsp+38h] [rbp-39h] BYREF
  unsigned int *v16; // [rsp+40h] [rbp-31h] BYREF
  char pData[32]; // [rsp+48h] [rbp-29h] BYREF
  int *v18; // [rsp+68h] [rbp-9h]
  int v19; // [rsp+70h] [rbp-1h]
  int v20; // [rsp+74h] [rbp+3h]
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
  stru_180468938.Data4[0] = 1;
  v16 = (unsigned int *)&v15;
  v15 = 1;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v5,
    &v16);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802E2108);
  v6 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)Buffer, v9);
  if ( v6 < 0 )
  {
    v7 = 84LL;
    goto LABEL_3;
  }
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v10);
  stru_180468938.Data4[0] = 0;
  v16 = (unsigned int *)&v15;
  v15 = 1;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v11,
    &v16);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802E2108);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
  v13 = (const struct _TlgProvider_t *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                         v12,
                                         (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v13 > 5u )
  {
    if ( TlgKeywordOn(v13, 0x200000000000uLL) )
    {
      v20 = 0;
      v18 = &v15;
      v15 = v4;
      v19 = 4;
      TlgWrite(v14, &unk_1803A59F9, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
