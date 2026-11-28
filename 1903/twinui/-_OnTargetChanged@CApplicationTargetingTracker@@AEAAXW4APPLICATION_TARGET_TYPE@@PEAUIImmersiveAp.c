/*
 * XREFs of ?_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180147AA0
 * Callers:
 *     ?ClearTargetedApplication@CApplicationTargetingTracker@@UEAAJXZ @ 0x180147930 (-ClearTargetedApplication@CApplicationTargetingTracker@@UEAAJXZ.c)
 *     ?OverrideTargetedApplication@CApplicationTargetingTracker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180147A20 (-OverrideTargetedApplication@CApplicationTargetingTracker@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x18000FDB4 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x18002AE00 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 */

void __fastcall CApplicationTargetingTracker::_OnTargetChanged(
        CApplicationTargetingTracker *this,
        APPLICATION_TARGET_TYPE att,
        IImmersiveApplication *pApp)
{
  Microsoft::WRL::ComPtr<IImmersiveApplication> *p_spTargetedApp; // rsi
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_srwLock.SRWLock_);
  if ( att != this->_att )
  {
    p_spTargetedApp = &this->_spTargetedApp;
LABEL_6:
    this->_att = att;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(p_spTargetedApp, pApp);
    CApplicationTargetingTracker::_QueueNotification(this, att, pApp);
    goto LABEL_7;
  }
  if ( att == ATT_IMMERSIVE )
  {
    p_spTargetedApp = &this->_spTargetedApp;
    if ( !(unsigned int)SHIsSameObject(pApp, this->_spTargetedApp.ptr_) )
      goto LABEL_6;
  }
LABEL_7:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
}
