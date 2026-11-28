/*
 * XREFs of ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ @ 0x1803ED74C
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803ECD74 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMessageDialogHelper::CancelMessageDialog(CMessageDialogHelper *this)
{
  int v2; // edi
  Microsoft::WRL::ComPtr<IAsyncInfo> spAsyncInfo; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &this->_csPopupFlyout,
    (Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&spAsyncInfo);
  this->_uiButtonIndexClicked = this->_uiCancelButtonIndex;
  this->_fMessageDialogCanceled = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&spAsyncInfo);
  if ( this->_spUIOperation.ptr_ )
  {
    spAsyncInfo.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAsyncInfo);
    v2 = this->_spUIOperation.ptr_->QueryInterface(
           this->_spUIOperation.ptr_,
           &GUID_00000036_0000_0000_c000_000000000046,
           (void **)&spAsyncInfo);
    if ( v2 >= 0 )
      spAsyncInfo.ptr_->Cancel(spAsyncInfo.ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAsyncInfo);
  }
  return (unsigned int)v2;
}
