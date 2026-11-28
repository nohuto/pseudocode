/*
 * XREFs of ?ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ @ 0x1803A0298
 * Callers:
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x18039F1B0 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x18039F4A0 (-DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Shutdown@ProjectCharmSession@@UEAAXXZ @ 0x1803A01D0 (-Shutdown@ProjectCharmSession@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ProjectCharmSession::ShutdownDeviceUninstaller(ProjectCharmSession *this)
{
  Microsoft::WRL::ComPtr<IDeviceUninstaller> *p_spDeviceUninstaller; // rbx
  IDeviceUninstaller *ptr; // rcx

  p_spDeviceUninstaller = &this->_spDeviceUninstaller;
  ptr = this->_spDeviceUninstaller.ptr_;
  if ( ptr )
  {
    ptr->Shutdown(ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_spDeviceUninstaller);
  }
}
