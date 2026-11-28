/*
 * XREFs of ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x18018BD20
 * Callers:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x1800FEC20 (-OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAUIHostedFlyoutOperation@Acti.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __fastcall CAppointmentHostedWindowActivationInfo::OnWindowCreated(
        CAppointmentHostedWindowActivationInfo *this,
        Windows::ApplicationModel::Actions::IHostedFlyoutOperation *pHostedFlyoutOperation)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowCreated(
           this,
           pHostedFlyoutOperation);
}
