/*
 * XREFs of ?_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x18045D17C
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045D6B0 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1803932C4 (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180394A38 (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180457010 (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 */

__int64 __fastcall DeviceHierarchy::_ShowDevicesUI(DeviceHierarchy *this, DEVICESFLOW_FLAGS dfFlags)
{
  bool v4; // bl
  __int64 v5; // rcx
  int v6; // esi
  IDevicesCharmSqmWriter *ptr; // rcx
  _BOOL8 v8; // rdx
  _BOOL8 v9; // r8
  Microsoft::WRL::ComPtr<IDevicesCharmProjectionManager> spDevicesCharmProjectionManager; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IDevicesFlowProvider> spFlowProvider; // [rsp+38h] [rbp-8h] BYREF
  bool fIsUnconnectedForciblePortAvailable; // [rsp+70h] [rbp+30h] BYREF
  bool fIsMiracastSupported; // [rsp+78h] [rbp+38h] BYREF
  bool fIsSecondaryWiredDisplayConnected; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IMiracastConnection> spMiracastConnection; // [rsp+88h] [rbp+48h] BYREF

  v4 = 0;
  spFlowProvider.ptr_ = 0LL;
  v6 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(
         &this->_spDevicesFlow,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDevicesFlowProvider> >)&spFlowProvider);
  if ( v6 >= 0 )
    v6 = spFlowProvider.ptr_->CreateUIPageForConfiguration(spFlowProvider.ptr_, dfFlags);
  if ( dfFlags == DFF_PROJECT )
  {
    if ( (unsigned int)WinSqmIsOptedIn(v5) )
    {
      ptr = this->_spSqmWriter.ptr_;
      if ( ptr )
      {
        WriteCommonSqmData(ptr, 8LL, 0LL, 0LL, 0);
        this->_spSqmWriter.ptr_->WriteDatapointForProjectTo(this->_spSqmWriter.ptr_);
        spDevicesCharmProjectionManager.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDevicesCharmProjectionManager);
        if ( (int)GetDevicesCharmProjectionManagerInstance(&spDevicesCharmProjectionManager.ptr_) >= 0 )
        {
          spMiracastConnection.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMiracastConnection);
          if ( spDevicesCharmProjectionManager.ptr_->GetAvailableDisplayState(
                 spDevicesCharmProjectionManager.ptr_,
                 &fIsSecondaryWiredDisplayConnected,
                 &fIsUnconnectedForciblePortAvailable,
                 &fIsMiracastSupported,
                 (IMiracastConnection **)&spMiracastConnection) >= 0 )
          {
            if ( spMiracastConnection.ptr_ )
              v4 = spMiracastConnection.ptr_->GetCurrentConnectionState(spMiracastConnection.ptr_) == MCS_CONNECTED_CAN_DISPLAY;
            LOBYTE(v9) = v4;
            LOBYTE(v8) = fIsMiracastSupported;
            this->_spSqmWriter.ptr_->WriteDatapointForProjectSelect(this->_spSqmWriter.ptr_, v8, v9);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMiracastConnection);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDevicesCharmProjectionManager);
      }
    }
  }
  this->_fCharmActionCompleted = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFlowProvider);
  return (unsigned int)v6;
}
