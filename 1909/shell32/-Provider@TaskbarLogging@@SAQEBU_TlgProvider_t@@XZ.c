/*
 * XREFs of ?Provider@TaskbarLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1802325FC
 * Callers:
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ @ 0x1801170F0 (-LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z @ 0x18002B240 (-get@-$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z.c)
 */

const struct _TlgProvider_t *__fastcall TaskbarLogging::Provider(__int64 a1)
{
  return (const struct _TlgProvider_t *)wil::details::static_lazy<TaskbarLogging>::get(
                                          a1,
                                          (void (__cdecl *)())lambda_fb11ae61ca52cbbca3d237d126ab4bed_::_lambda_invoker_cdecl_)[1];
}
