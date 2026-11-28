/*
 * XREFs of ?Provider@NotificationSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800B86A4
 * Callers:
 *     ?SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4SettingsType@23@_N@Z @ 0x1800B8580 (-SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEB.c)
 *     ?Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800B87D4 (-Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@.c)
 *     ??$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x1800BC248 (--$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@No.c)
 *     ?StartActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800BCBF0 (-StartActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Sys.c)
 *     ?Stop@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BCDF4 (-Stop@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?NotifyFailure@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800BCF40 (-NotifyFailure@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800BD2C0 (-StopActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syst.c)
 *     ??1?$ActivityData@VNotificationSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BD758 (--1-$ActivityData@VNotificationSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ??$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x1800C09C8 (--$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsDesktopTelemetry@Noti.c)
 *     ?StartActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800C0DD0 (-StartActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syst.c)
 *     ?StopActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800C0F60 (-StopActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syste.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180001530 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x180237078 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *NotificationSettingsLogging::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`NotificationSettingsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_180399C48;
    qword_180399C48 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180399C60 = &`NotificationSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_ccefdfdeab84e44e28a34e559a56d3c6_::_lambda_invoker_cdecl_);
    qword_180399C50 = (__int64)qword_180399C60;
    byte_180399C58 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_180399C60);
    dword_180399C5C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180399C48 + 8))(&qword_180399C48);
    InitOnceComplete(&`NotificationSettingsLogging::Instance'::`2'::wrapper, 0, &qword_180399C48);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
