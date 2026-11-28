/*
 * XREFs of ?Provider@NotificationSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800B6A04
 * Callers:
 *     ?SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4SettingsType@23@_N@Z @ 0x1800B68E0 (-SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEB.c)
 *     ?Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800B6B34 (-Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@.c)
 *     ??$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x1800BA5A8 (--$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@No.c)
 *     ?StartActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800BAF50 (-StartActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Sys.c)
 *     ?Stop@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BB154 (-Stop@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?NotifyFailure@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800BB2A0 (-NotifyFailure@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800BB620 (-StopActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syst.c)
 *     ??1?$ActivityData@VNotificationSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BBAB8 (--1-$ActivityData@VNotificationSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ??$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x1800BED28 (--$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsDesktopTelemetry@Noti.c)
 *     ?StartActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800BF130 (-StartActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syst.c)
 *     ?StopActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800BF2C0 (-StopActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syste.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x1802357F8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *NotificationSettingsLogging::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`NotificationSettingsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_180398B88;
    qword_180398B88 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180398BA0 = &`NotificationSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_ccefdfdeab84e44e28a34e559a56d3c6_::_lambda_invoker_cdecl_);
    qword_180398B90 = (__int64)qword_180398BA0;
    byte_180398B98 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_180398BA0);
    dword_180398B9C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180398B88 + 8))(&qword_180398B88);
    InitOnceComplete(&`NotificationSettingsLogging::Instance'::`2'::wrapper, 0, &qword_180398B88);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
