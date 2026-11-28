/*
 * XREFs of ?Release@CAppointmentHostedWindowActivationInfo@@UEAAKXZ @ 0x18018C620
 * Callers:
 *     ?Release@CAppointmentHostedWindowActivationInfo@@W7EAAKXZ @ 0x1800FF2B0 (-Release@CAppointmentHostedWindowActivationInfo@@W7EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ @ 0x1800FF2C0 (-Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ @ 0x1800FF2D0 (-Release@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WHA@EAAKXZ @ 0x1800FF2E0 (-Release@CAppointmentHostedWindowActivationInfo@@WHA@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ @ 0x1800FF2F0 (-Release@CAppointmentHostedWindowActivationInfo@@WLA@EAAKXZ.c)
 *     ?Release@CAppointmentHostedWindowActivationInfo@@WLI@EAAKXZ @ 0x1800FF300 (-Release@CAppointmentHostedWindowActivationInfo@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppointmentHostedWindowActivationInfo::Release(CAppointmentHostedWindowActivationInfo *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Release(this);
}
