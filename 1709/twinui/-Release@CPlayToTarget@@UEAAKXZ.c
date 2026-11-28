/*
 * XREFs of ?Release@CPlayToTarget@@UEAAKXZ @ 0x1803C9120
 * Callers:
 *     ?Release@CPlayToTarget@@W7EAAKXZ @ 0x18010BF70 (-Release@CPlayToTarget@@W7EAAKXZ.c)
 *     ?Release@CPlayToTarget@@WDA@EAAKXZ @ 0x18010BF80 (-Release@CPlayToTarget@@WDA@EAAKXZ.c)
 *     ?Release@CPlayToTarget@@WDI@EAAKXZ @ 0x18010BF90 (-Release@CPlayToTarget@@WDI@EAAKXZ.c)
 *     ?Release@CPlayToTarget@@WEA@EAAKXZ @ 0x18010BFA0 (-Release@CPlayToTarget@@WEA@EAAKXZ.c)
 *     ?Release@CPlayToTarget@@WEI@EAAKXZ @ 0x18010BFB0 (-Release@CPlayToTarget@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPlayToTarget::Release(CPlayToTarget *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>>::Release(this);
}
