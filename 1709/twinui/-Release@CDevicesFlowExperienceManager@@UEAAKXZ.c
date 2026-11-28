/*
 * XREFs of ?Release@CDevicesFlowExperienceManager@@UEAAKXZ @ 0x18035C6B0
 * Callers:
 *     ?Release@CDevicesFlowExperienceManager@@WBA@EAAKXZ @ 0x180104A00 (-Release@CDevicesFlowExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WBI@EAAKXZ @ 0x180104A10 (-Release@CDevicesFlowExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WCA@EAAKXZ @ 0x180104A20 (-Release@CDevicesFlowExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WCI@EAAKXZ @ 0x180104A30 (-Release@CDevicesFlowExperienceManager@@WCI@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@W7EAAKXZ @ 0x180109FB0 (-Release@CDevicesFlowExperienceManager@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDevicesFlowExperienceManager::Release(CTargetFileRequest *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::Release(this);
}
