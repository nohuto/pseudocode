/*
 * XREFs of ?Provider@InputDialTelemetry@InputDial@@SAQEBU_TlgProvider_t@@XZ @ 0x1801EEF6C
 * Callers:
 *     ??1?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FE2F0 (--1-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ?NotifyFailure@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180200E20 (-NotifyFailure@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0I.c)
 * Callees:
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x1801F02D0 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 */

const struct _TlgProvider_t *__fastcall InputDial::InputDialTelemetry::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
                                             a1,
                                             lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_)
                                         + 8);
}
