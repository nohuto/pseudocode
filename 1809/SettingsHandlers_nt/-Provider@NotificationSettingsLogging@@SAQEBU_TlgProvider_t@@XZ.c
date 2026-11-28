/*
 * XREFs of ?Provider@NotificationSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1800FFEEC
 * Callers:
 *     ??1?$ActivityData@VNotificationSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800FE324 (--1-$ActivityData@VNotificationSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?NotifyFailure@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800FF680 (-NotifyFailure@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 * Callees:
 *     ?get@?$static_lazy@VNotificationSettingsLogging@@@details@wil@@QEAAPEAVNotificationSettingsLogging@@P6AXXZ@Z @ 0x180101264 (-get@-$static_lazy@VNotificationSettingsLogging@@@details@wil@@QEAAPEAVNotificationSettingsLoggi.c)
 */

const struct _TlgProvider_t *__fastcall NotificationSettingsLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<NotificationSettingsLogging>::get(
                                             a1,
                                             lambda_ccefdfdeab84e44e28a34e559a56d3c6_::_lambda_invoker_cdecl_)
                                         + 8);
}
