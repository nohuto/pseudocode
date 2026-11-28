/*
 * XREFs of ?_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x18015D21C
 * Callers:
 *     ?ClearTargetedApplication@CApplicationTargetingTracker@@UEAAJXZ @ 0x180195B10 (-ClearTargetedApplication@CApplicationTargetingTracker@@UEAAJXZ.c)
 *     ?OverrideTargetedApplication@CApplicationTargetingTracker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180195BA0 (-OverrideTargetedApplication@CApplicationTargetingTracker@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180014C58 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180034B08 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 */

void __fastcall CApplicationTargetingTracker::_OnTargetChanged(
        CApplicationTargetingTracker *this,
        APPLICATION_TARGET_TYPE att,
        IImmersiveApplication *pApp)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_srwLock.SRWLock_);
  if ( att != this->_att
    || att == ATT_IMMERSIVE
    && !(unsigned int)SHIsSameObject_4(
                        (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)pApp,
                        (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)this->_spTargetedApp.ptr_) )
  {
    this->_att = att;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&this->_spTargetedApp, pApp);
    CApplicationTargetingTracker::_QueueNotification(this, att, pApp);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
}
