/*
 * XREFs of ?get_Audio@CPlayToTarget@@UEAAJPEAE@Z @ 0x1803CB800
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToTarget::get_Audio(CPlayToTarget *this, unsigned __int8 *value)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwShared; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwShared, (_RTL_SRWLOCK *)&this->marshaller_);
  *value = (unsigned __int8)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::FtmBase,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Media::PlayTo::Internal::IPlayToTargetInternal>::Windows::Media::PlayTo::Internal::IPlayToTargetInternal::IInspectable::IUnknown::__vftable;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwShared);
  return 0LL;
}
