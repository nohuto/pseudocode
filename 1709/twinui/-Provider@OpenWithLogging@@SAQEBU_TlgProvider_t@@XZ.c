/*
 * XREFs of ?Provider@OpenWithLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18027C4F0
 * Callers:
 *     ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z @ 0x1800F7B70 (--$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x1802820E8 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

const _TlgProvider_t *__fastcall OpenWithLogging::Provider(wil::details::static_lazy<OpenWithLogging> *a1)
{
  return wil::details::static_lazy<OpenWithLogging>::get(
           a1,
           lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)->m_providerHandle;
}
