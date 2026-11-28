/*
 * XREFs of ?IgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ @ 0x18015C008
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800A3958 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CBrokeredLauncher::CLaunchHelper::IgnoreAppUriHandlers(CBrokeredLauncher::CLaunchHelper *this)
{
  bool v1; // bl
  Windows::System::ILauncherOptions *ptr; // rdi
  unsigned __int8 ignoreHandlers; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions3> appUriHandlerOptions; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  appUriHandlerOptions.ptr_ = 0LL;
  ptr = this->_pOptions.ptr_;
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appUriHandlerOptions);
    if ( ptr->QueryInterface(ptr, &GUID_f0770655_4b63_4e3a_9107_4e687841923a, (void **)&appUriHandlerOptions.ptr_) >= 0
      && appUriHandlerOptions.ptr_->get_IgnoreAppUriHandlers(appUriHandlerOptions.ptr_, &ignoreHandlers) >= 0 )
    {
      v1 = ignoreHandlers != 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appUriHandlerOptions);
  return v1;
}
