/*
 * XREFs of ?ShouldShowDisplaySwitchEntryPoint@ProjectCharmSession@@UEAA_NXZ @ 0x1803A0090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ldlll @ 0x1803A06B8 (WPP_SF_ldlll.c)
 */

unsigned __int8 __fastcall ProjectCharmSession::ShouldShowDisplaySwitchEntryPoint(ProjectCharmSession *this)
{
  IDevicesCharmProjectionManager *ptr; // rbx
  unsigned __int8 v3; // di
  int _a4; // eax
  bool fIsUnconnectedForciblePortAvailable; // [rsp+60h] [rbp+8h] BYREF
  bool fIsSecondaryWiredDisplayConnected; // [rsp+68h] [rbp+10h] BYREF
  bool fIsMiracastSupported; // [rsp+70h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IMiracastConnection> spMiracastConnection; // [rsp+78h] [rbp+20h] BYREF

  ptr = this->_spDevicesCharmProjectionManager.ptr_;
  v3 = 0;
  spMiracastConnection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMiracastConnection);
  _a4 = ptr->GetAvailableDisplayState(
          ptr,
          &fIsSecondaryWiredDisplayConnected,
          &fIsUnconnectedForciblePortAvailable,
          &fIsMiracastSupported,
          &spMiracastConnection.ptr_);
  if ( _a4 < 0
    || this->_fForceShowDeviceListPage && fIsSecondaryWiredDisplayConnected
    || fIsUnconnectedForciblePortAvailable )
  {
    v3 = 1;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_ldlll(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      fIsUnconnectedForciblePortAvailable,
      (const _GUID *)this->_fForceShowDeviceListPage,
      v3,
      _a4,
      this->_fForceShowDeviceListPage,
      fIsUnconnectedForciblePortAvailable,
      fIsUnconnectedForciblePortAvailable);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMiracastConnection);
  return v3;
}
