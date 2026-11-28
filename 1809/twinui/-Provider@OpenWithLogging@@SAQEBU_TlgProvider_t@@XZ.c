/*
 * XREFs of ?Provider@OpenWithLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1802526FC
 * Callers:
 *     ?FeaturedAppInfo_@OpenWithTelemetry@@QEAAXPEBG0@Z @ 0x1800A9B90 (-FeaturedAppInfo_@OpenWithTelemetry@@QEAAXPEBG0@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180258A30 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

const struct _TlgProvider_t *__fastcall OpenWithLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<OpenWithLogging>::get(
                                             a1,
                                             lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)
                                         + 8);
}
