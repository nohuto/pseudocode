/*
 * XREFs of ?get@?$static_lazy@VNotificationSettingsLogging@@@details@wil@@QEAAPEAVNotificationSettingsLogging@@P6AXXZ@Z @ 0x1800F34D8
 * Callers:
 *     ??$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x1800EFAF4 (--$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@No.c)
 *     ??1Completer@?$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@@details@wil@@QEAA@XZ @ 0x1800F06A4 (--1Completer@-$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSe.c)
 *     ?Provider@NotificationSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800F1EB8 (-Provider@NotificationSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4SettingsType@23@_N@Z @ 0x1800F25F4 (-SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEB.c)
 *     ?StartActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800F26B8 (-StartActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Sys.c)
 *     ?Stop@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800F2B28 (-Stop@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?StopActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800F2C50 (-StopActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syst.c)
 *     ?zInternalStart@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800F3728 (-zInternalStart@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ??$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x1800F48C0 (--$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsDesktopTelemetry@Noti.c)
 *     ?StartActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800F6764 (-StartActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syst.c)
 *     ?StopActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800F6830 (-StopActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syste.c)
 * Callees:
 *     atexit @ 0x1800190A8 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800B28A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

_QWORD *__fastcall wil::details::static_lazy<NotificationSettingsLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`NotificationSettingsLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_18046D160;
    qword_18046D160[0] = &PersonalizeSettingsLogging::`vftable';
    qword_18046D178 = (struct _TlgProvider_t *)&`NotificationSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18046D160, qword_18046D178, v3);
    InitOnceComplete(&`NotificationSettingsLogging::Instance'::`2'::wrapper, 0, qword_18046D160);
  }
  return v6;
}
