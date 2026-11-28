/*
 * XREFs of ?_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ @ 0x1803CB2CC
 * Callers:
 *     ?OnConnectionStateChange@CPlayToErrorToastHandler@@UEAAJXZ @ 0x1803C8410 (-OnConnectionStateChange@CPlayToErrorToastHandler@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND__@@PEBG2@Z @ 0x1803C9634 (-RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIPlayToDeviceConnectionPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToDeviceConnectionPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803C5BBC (--$CopyLocal@UIPlayToDeviceConnectionPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToDev.c)
 */

void __fastcall CPlayToErrorToastHandler::_UnregisterEventHandler(CPlayToErrorToastHandler *this)
{
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spConnection; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwExclusive, &this->_srwLock.SRWLock_);
  if ( this->_spAgileConnection._spAgileReference.ptr_ )
  {
    spConnection.ptr_ = 0LL;
    if ( (int)AgileGitPtr::CopyLocal<IPlayToDeviceConnectionPriv>(
                &this->_spAgileConnection,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> >)&spConnection) >= 0
      && ((int (__fastcall *)(IPlayToDeviceConnectionPriv *, __int64))spConnection.ptr_->UnregisterForDeviceConnectionEvents)(
           spConnection.ptr_,
           this->_ertConnection.value) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spAgileConnection);
      this->_ertConnection.value = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
}
