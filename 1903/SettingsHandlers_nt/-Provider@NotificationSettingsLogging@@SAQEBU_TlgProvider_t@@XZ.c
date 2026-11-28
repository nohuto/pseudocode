/*
 * XREFs of ?Provider@NotificationSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18011B2EC
 * Callers:
 *     ??1?$ActivityData@VNotificationSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18004877C (--1-$ActivityData@VNotificationSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?NotifyFailure@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180048990 (-NotifyFailure@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?Stop@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180048DA8 (-Stop@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?zInternalStart@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180048F74 (-zInternalStart@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?StopActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x18011BE40 (-StopActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syst.c)
 *     ?StopActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x18011F6E0 (-StopActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syste.c)
 * Callees:
 *     ?get@?$static_lazy@VNotificationSettingsLogging@@@details@wil@@QEAAPEAVNotificationSettingsLogging@@P6AXXZ@Z @ 0x18011C508 (-get@-$static_lazy@VNotificationSettingsLogging@@@details@wil@@QEAAPEAVNotificationSettingsLoggi.c)
 */

const struct _TlgProvider_t *__fastcall NotificationSettingsLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<NotificationSettingsLogging>::get(
                                             a1,
                                             lambda_ccefdfdeab84e44e28a34e559a56d3c6_::_lambda_invoker_cdecl_)
                                         + 8);
}
