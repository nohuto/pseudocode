/*
 * XREFs of ?ShouldShowDeviceListPage@ProjectCharmSession@@UEAA_NXZ @ 0x18039FFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ProjectCharmSession::ShouldShowDeviceListPage(ProjectCharmSession *this)
{
  char v2; // di
  IDevicesCharmProjectionManager *ptr; // rbx
  bool v4; // al
  bool fIsSecondaryWiredDisplayConnected; // [rsp+50h] [rbp+8h] BYREF
  bool fIsMiracastSupported; // [rsp+58h] [rbp+10h] BYREF
  bool fIsUnconnectedForciblePortAvailable; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IMiracastConnection> spMiracastConnection; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  if ( !this->_spDevicesCharmProjectionManager.ptr_->IsSessionRemoteable(this->_spDevicesCharmProjectionManager.ptr_) )
  {
    ptr = this->_spDevicesCharmProjectionManager.ptr_;
    spMiracastConnection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMiracastConnection);
    if ( ptr->GetAvailableDisplayState(
           ptr,
           &fIsSecondaryWiredDisplayConnected,
           &fIsUnconnectedForciblePortAvailable,
           &fIsMiracastSupported,
           &spMiracastConnection.ptr_) >= 0 )
    {
      v4 = fIsSecondaryWiredDisplayConnected
        || spMiracastConnection.ptr_
        && spMiracastConnection.ptr_->GetCurrentConnectionState(spMiracastConnection.ptr_) == MCS_CONNECTED_CAN_DISPLAY;
      if ( fIsMiracastSupported && (!v4 || this->_fForceShowDeviceListPage) )
        v2 = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMiracastConnection);
  }
  return v2;
}
