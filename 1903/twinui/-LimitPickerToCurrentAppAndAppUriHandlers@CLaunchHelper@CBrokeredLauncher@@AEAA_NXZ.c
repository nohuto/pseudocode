/*
 * XREFs of ?LimitPickerToCurrentAppAndAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ @ 0x18015E028
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A1D58 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CBrokeredLauncher::CLaunchHelper::LimitPickerToCurrentAppAndAppUriHandlers(
        CBrokeredLauncher::CLaunchHelper *this)
{
  bool v1; // bl
  Windows::System::ILauncherOptions *ptr; // rdi
  unsigned __int8 limitPickerToCurrentAppAndAppUriHandlers; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions4> launcherOptions4; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  launcherOptions4.ptr_ = 0LL;
  ptr = this->_pOptions.ptr_;
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launcherOptions4);
    if ( ptr->QueryInterface(ptr, &GUID_ef6fd10e_e6fb_4814_a44e_57e8b9d9a01b, (void **)&launcherOptions4.ptr_) >= 0
      && launcherOptions4.ptr_->get_LimitPickerToCurrentAppAndAppUriHandlers(
           launcherOptions4.ptr_,
           &limitPickerToCurrentAppAndAppUriHandlers) >= 0 )
    {
      v1 = limitPickerToCurrentAppAndAppUriHandlers != 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launcherOptions4);
  return v1;
}
