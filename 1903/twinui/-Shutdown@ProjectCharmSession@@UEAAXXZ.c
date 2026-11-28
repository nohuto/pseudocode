/*
 * XREFs of ?Shutdown@ProjectCharmSession@@UEAAXXZ @ 0x1803A01D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ @ 0x1803A0298 (-ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ.c)
 */

void __fastcall ProjectCharmSession::Shutdown(ProjectCharmSession *this)
{
  IAvailableMiracastDeviceEnumerator *ptr; // rcx
  IDevicesCharmProjectionManager *v3; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids);
  }
  ProjectCharmSession::ShutdownDeviceUninstaller(this);
  ptr = this->_spAvailableMiracastDeviceEnumerator.ptr_;
  if ( ptr )
  {
    ptr->Shutdown(ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spAvailableMiracastDeviceEnumerator);
  }
  v3 = this->_spDevicesCharmProjectionManager.ptr_;
  if ( v3 )
  {
    if ( this->_projectionManagerEventsToken.value )
    {
      ((void (__fastcall *)(IDevicesCharmProjectionManager *, __int64))v3->UnregisterForProjectionManagerEvents)(
        v3,
        this->_projectionManagerEventsToken.value);
      this->_projectionManagerEventsToken.value = 0LL;
      v3 = this->_spDevicesCharmProjectionManager.ptr_;
    }
    v3->Shutdown(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spDevicesCharmProjectionManager);
  }
}
