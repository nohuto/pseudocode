/*
 * XREFs of ?Release@CDevicesFlowExperienceManager@@UEAAKXZ @ 0x1801EF230
 * Callers:
 *     ?Release@CDevicesFlowExperienceManager@@W7EAAKXZ @ 0x1800BA4A0 (-Release@CDevicesFlowExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WBA@EAAKXZ @ 0x1800BA4B0 (-Release@CDevicesFlowExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WBI@EAAKXZ @ 0x1800BA4C0 (-Release@CDevicesFlowExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WCA@EAAKXZ @ 0x1800BA4D0 (-Release@CDevicesFlowExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WCI@EAAKXZ @ 0x1800BA4E0 (-Release@CDevicesFlowExperienceManager@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDevicesFlowExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(this);
}
