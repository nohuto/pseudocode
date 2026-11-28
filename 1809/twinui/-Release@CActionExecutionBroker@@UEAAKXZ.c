/*
 * XREFs of ?Release@CActionExecutionBroker@@UEAAKXZ @ 0x1800F66B0
 * Callers:
 *     ?Release@CActionExecutionBroker@@W7EAAKXZ @ 0x1800B2640 (-Release@CActionExecutionBroker@@W7EAAKXZ.c)
 *     ?Release@CActionExecutionBroker@@WBA@EAAKXZ @ 0x1800B2650 (-Release@CActionExecutionBroker@@WBA@EAAKXZ.c)
 *     ?Release@CActionExecutionBroker@@WDI@EAAKXZ @ 0x1800B2660 (-Release@CActionExecutionBroker@@WDI@EAAKXZ.c)
 *     ?Release@CActionExecutionBroker@@WEA@EAAKXZ @ 0x1800B2670 (-Release@CActionExecutionBroker@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CActionExecutionBroker::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::Release(this);
}
