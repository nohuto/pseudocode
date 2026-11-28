/*
 * XREFs of ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18039D8E0
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x1803996E0 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x180399860 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x18039A9E0 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x18039AD30 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18039B3F0 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x18039C170 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18039C8F4 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x1800B8B10 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x18039D438 (-_GetMutexName@@YAJPEAG_KPEBG2@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_SetConnection(
        CPlayToCharmSession *this,
        IPlayToDeviceConnectionPriv *pConnection,
        bool fAlreadyExists)
{
  HRESULT MutexName; // ebx
  void *hMutexHeld; // rcx
  unsigned __int64 v8; // rdx
  HANDLE Mutex; // rsi
  AgileReferenceOptions v10; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDeviceId; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR rgchMutexName[264]; // [rsp+40h] [rbp-C0h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwExclusive, &this->_srwLock.SRWLock_);
  MutexName = 0;
  if ( this->_spAgilePlayToDeviceConnection.m_agileRef.ptr_ )
  {
    MutexName = AgileGitPtr::Revoke((Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification> *)&this->_spAgilePlayToDeviceConnection);
    if ( MutexName >= 0 )
    {
      hMutexHeld = this->_hMutexHeld;
      if ( hMutexHeld )
      {
        ReleaseMutex(hMutexHeld);
        CloseHandle(this->_hMutexHeld);
        this->_hMutexHeld = 0LL;
      }
      this->_connectionToken.value = 0LL;
      this->_fExistingConnection = 0;
    }
  }
  if ( pConnection )
  {
    memset(&spszDeviceId, 0, sizeof(spszDeviceId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
    spszDeviceId._cchStringData = -1LL;
    spszDeviceId._cchStringDataCapacity = -1LL;
    MutexName = pConnection->GetTargetDeviceID(pConnection, (wchar_t **)&spszDeviceId);
    if ( MutexName < 0 )
      goto LABEL_21;
    MutexName = _GetMutexName(rgchMutexName, v8, spszDeviceId._pszStringData, this->_spszSourceAppID._pszStringData);
    if ( MutexName < 0 )
      goto LABEL_21;
    Mutex = CreateMutexExW(0LL, rgchMutexName, 1u, 0x110001u);
    MutexName = Mutex ? 0 : ResultFromKnownLastError();
    if ( MutexName < 0 )
      goto LABEL_21;
    if ( GetLastError() == 183 )
    {
      fAlreadyExists = 1;
      if ( !WaitForSingleObject(Mutex, 0xFFFFFFFF) )
        goto LABEL_17;
      MutexName = -2147467259;
    }
    if ( MutexName < 0 )
    {
LABEL_19:
      if ( Mutex )
      {
        ReleaseMutex(Mutex);
        CloseHandle(Mutex);
      }
LABEL_21:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
      goto LABEL_22;
    }
LABEL_17:
    MutexName = AgileGitPtr::Initialize(
                  &this->_spAgilePlayToDeviceConnection,
                  v10,
                  &GUID_55446690_c275_46dc_94ae_6b783c04c425,
                  pConnection);
    if ( MutexName >= 0 )
    {
      this->_hMutexHeld = Mutex;
      Mutex = 0LL;
      this->_fExistingConnection = fAlreadyExists;
    }
    goto LABEL_19;
  }
LABEL_22:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  return (unsigned int)MutexName;
}
