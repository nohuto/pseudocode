/*
 * XREFs of ?GetAvailableDisplayState@DevicesCharmProjectionManager@@UEAAJPEA_N00PEAPEAUIMiracastConnection@@@Z @ 0x1803947C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::GetAvailableDisplayState(
        DevicesCharmProjectionManager *this,
        bool *pfIsSecondaryWiredDisplayConnected,
        bool *pfIsUnconnectedForciblePortAvailable,
        bool *pfIsMiracastSupported,
        IMiracastConnection **ppMiracastConnection)
{
  IMiracastConnection **v5; // rsi
  int v8; // ebx
  IMiracastConnection **v11; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+40h] [rbp+8h] BYREF

  v5 = ppMiracastConnection;
  v8 = 0;
  ppMiracastConnection = 0LL;
  *v5 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    &lock);
  if ( this->_fIsSessionRemoteable )
  {
    v8 = -2147483634;
  }
  else
  {
    *pfIsMiracastSupported = this->_fIsMiracastSupported;
    *pfIsSecondaryWiredDisplayConnected = this->_fIsSecondaryWiredDisplayConnected;
    *pfIsUnconnectedForciblePortAvailable = this->_fIsUnconnectedForciblePortAvailable;
    if ( !this->_spCurrentConnection.ptr_
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppMiracastConnection),
          v8 = this->_spCurrentConnection.ptr_->QueryInterface(
                 this->_spCurrentConnection.ptr_,
                 &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
                 (void **)&ppMiracastConnection),
          v8 >= 0) )
    {
      v11 = ppMiracastConnection;
      ppMiracastConnection = 0LL;
      *v5 = (IMiracastConnection *)v11;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppMiracastConnection);
  return (unsigned int)v8;
}
