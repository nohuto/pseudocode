/*
 * XREFs of ?QueryInterface@CPlayToTarget@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180073050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToTarget::QueryInterface(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>>::QueryInterface(a1 - 64);
}
