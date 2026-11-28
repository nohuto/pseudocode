/*
 * XREFs of ?Provider@PWSExperienceManagerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180211844
 * Callers:
 *     ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ @ 0x1800BFB44 (-InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QEAAPEAVPWSExperienceManagerLogging@@P6AXXZ@Z @ 0x180215B5C (-get@-$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QEAAPEAVPWSExperienceManagerLoggi.c)
 */

const struct _TlgProvider_t *__fastcall PWSExperienceManagerLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<PWSExperienceManagerLogging>::get(
                                             a1,
                                             lambda_9fad4907241141dd7653dcd0fa4ba47d_::_lambda_invoker_cdecl_)
                                         + 8);
}
