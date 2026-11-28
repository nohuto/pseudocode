/*
 * XREFs of ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z @ 0x18011F3EC
 * Callers:
 *     ?DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x18011E250 (-DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800486A0 (--0-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?Stop@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180048DA8 (-Stop@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x18011D840 (--$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsDesktopTelemetry@Noti.c)
 *     ??1SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18011DED8 (--1SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@.c)
 *     ?GetInitResult@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x18011E5A4 (-GetInitResult@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z @ 0x18011F38C (-SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z.c)
 *     ?StartActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x18011F5DC (-StartActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SetSystemItemToggleValue(
        SystemSettings::NotificationsDataModel::SystemSettingsSingleton *this,
        struct SystemSettings::NotificationsDataModel::TrayScaInfo *a2,
        char a3)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  int InitResult; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  int v9; // eax
  int v11[2]; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  LPCWSTR StringRawBuffer; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v14[4]; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v15; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+64h] [rbp-A4h]
  __int64 v17[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v14[3] = -2LL;
  LOBYTE(v11[0]) = a3;
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"SystemIconToggle");
  v17[0] = (__int64)&SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::`vftable';
  SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::StartActivity((SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle *)v17);
  InitResult = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResult(v4);
  v8 = InitResult;
  if ( InitResult >= 0 )
  {
    v15 = LOBYTE(v11[0]) != 0;
    v16 = *(_OWORD *)((char *)a2 + 40);
    v14[0] = 4LL;
    v14[1] = 20LL;
    v14[2] = (__int64)&v15;
    SystemSettings::NotificationsDataModel::TrayScaInfo::SendTrayMessage(v7, v6, (LPARAM)v14);
    *((_BYTE *)a2 + 56) = v11[0];
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct SystemSettings::NotificationsDataModel::TrayScaInfo *, HSTRING *))(*(_QWORD *)a2 + 64LL))(
           a2,
           &string);
    if ( v9 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::SystemIconSettingToggled<unsigned short const *,bool &>(
        (__int64)v17,
        &StringRawBuffer,
        (__int64)v11);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        35LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)(unsigned int)v9);
    }
    wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v17);
    v8 = 0;
    WindowsDeleteString(string);
    string = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      30LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)InitResult);
  }
  SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::~SystemIconToggle((SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle *)v17);
  return v8;
}
