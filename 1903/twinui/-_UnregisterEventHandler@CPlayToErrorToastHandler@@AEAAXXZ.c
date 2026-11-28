/*
 * XREFs of ?_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ @ 0x18039DB78
 * Callers:
 *     ?OnConnectionStateChange@CPlayToErrorToastHandler@@UEAAJXZ @ 0x18039AB80 (-OnConnectionStateChange@CPlayToErrorToastHandler@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND__@@PEBG2@Z @ 0x18039BDC4 (-RuntimeClassInitialize@CPlayToErrorToastHandler@@QEAAJPEAUIPlayToDeviceConnectionPriv@@PEAUHWND.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x1800B8B10 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIPlayToDeviceConnectionPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToDeviceConnectionPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803980BC (--$CopyLocal@UIPlayToDeviceConnectionPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToDev.c)
 */

void __fastcall CPlayToErrorToastHandler::_UnregisterEventHandler(CPlayToErrorToastHandler *this)
{
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spConnection; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwExclusive, &this->_srwLock.SRWLock_);
  if ( this->_spAgileConnection.m_agileRef.ptr_ )
  {
    spConnection.ptr_ = 0LL;
    if ( (int)AgileGitPtr::CopyLocal<IPlayToDeviceConnectionPriv>(
                &this->_spAgileConnection,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> >)&spConnection) >= 0
      && ((int (__fastcall *)(IPlayToDeviceConnectionPriv *, __int64))spConnection.ptr_->UnregisterForDeviceConnectionEvents)(
           spConnection.ptr_,
           this->_ertConnection.value) >= 0 )
    {
      AgileGitPtr::Revoke((Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification> *)&this->_spAgileConnection);
      this->_ertConnection.value = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
}
