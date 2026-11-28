/*
 * XREFs of ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x1800CE0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnWindowCreated(
        __int64 a1,
        struct Windows::ApplicationModel::Actions::IHostedFlyoutOperation *a2)
{
  return CAppointmentHostedWindowActivationInfo::OnWindowCreated(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 72),
           a2);
}
