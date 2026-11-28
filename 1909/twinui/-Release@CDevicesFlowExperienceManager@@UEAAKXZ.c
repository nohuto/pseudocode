/*
 * XREFs of ?Release@CDevicesFlowExperienceManager@@UEAAKXZ @ 0x180204E40
 * Callers:
 *     ?Release@CDevicesFlowExperienceManager@@W7EAAKXZ @ 0x1800D4C70 (-Release@CDevicesFlowExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WBA@EAAKXZ @ 0x1800D4C80 (-Release@CDevicesFlowExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WBI@EAAKXZ @ 0x1800D4C90 (-Release@CDevicesFlowExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WCA@EAAKXZ @ 0x1800D4CA0 (-Release@CDevicesFlowExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WCI@EAAKXZ @ 0x1800D4CB0 (-Release@CDevicesFlowExperienceManager@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDevicesFlowExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(this);
}
