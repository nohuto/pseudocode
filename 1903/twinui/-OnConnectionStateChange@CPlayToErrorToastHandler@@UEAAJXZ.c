/*
 * XREFs of ?OnConnectionStateChange@CPlayToErrorToastHandler@@UEAAJXZ @ 0x18039AB80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIPlayToDeviceConnectionPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToDeviceConnectionPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803980BC (--$CopyLocal@UIPlayToDeviceConnectionPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToDev.c)
 *     ?_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ @ 0x18039DB78 (-_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToErrorToastHandler::OnConnectionStateChange(CPlayToErrorToastHandler *this)
{
  bool v2; // di
  PlayToDeviceConnectionStatePriv currentState; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spConnection; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwShared; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwShared, &this->_srwLock.SRWLock_);
  v2 = 0;
  if ( this->_spAgileConnection.m_agileRef.ptr_ )
  {
    spConnection.ptr_ = 0LL;
    if ( (int)AgileGitPtr::CopyLocal<IPlayToDeviceConnectionPriv>(
                &this->_spAgileConnection,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> >)&spConnection) >= 0
      && spConnection.ptr_->GetDeviceConnectionState(spConnection.ptr_, &currentState) >= 0 )
    {
      v2 = currentState != PTDCSP_CONNECTING;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwShared);
  if ( v2 )
    CPlayToErrorToastHandler::_UnregisterEventHandler(this);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwShared);
  return 0LL;
}
