/*
 * XREFs of ?Provider@PWSExperienceManagerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18021B2C4
 * Callers:
 *     ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ @ 0x1800BB494 (-InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QEAAPEAVPWSExperienceManagerLogging@@P6AXXZ@Z @ 0x18021F5DC (-get@-$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QEAAPEAVPWSExperienceManagerLoggi.c)
 */

const _TlgProvider_t *__fastcall PWSExperienceManagerLogging::Provider(
        wil::details::static_lazy<PWSExperienceManagerLogging> *a1)
{
  return wil::details::static_lazy<PWSExperienceManagerLogging>::get(
           a1,
           lambda_9fad4907241141dd7653dcd0fa4ba47d_::_lambda_invoker_cdecl_)->m_providerHandle;
}
