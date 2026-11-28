/*
 * XREFs of ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1800A7104
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A185C (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x18015CBE0 (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x18015D168 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1800A6448 (-_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::_GetProperties(CBrokeredLauncher::CLaunchHelper *this)
{
  Windows::System::ILauncherOptions *ptr; // rcx
  HRESULT v3; // eax
  HRESULT v4; // eax
  Windows::System::ILauncherOptions *v5; // rdi
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 fTreatAsUntrusted; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int8 fDisplayApplicationPicker; // [rsp+38h] [rbp+10h] BYREF

  ptr = this->_pOptions.ptr_;
  if ( ptr )
  {
    v3 = ptr->get_TreatAsUntrusted(ptr, &fTreatAsUntrusted);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x5F6u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v3);
      __debugbreak();
    }
    if ( fTreatAsUntrusted )
      this->_fTreatAsUntrusted = 1;
    v4 = this->_pOptions.ptr_->get_DisplayApplicationPicker(this->_pOptions.ptr_, &fDisplayApplicationPicker);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x5FEu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
      __debugbreak();
    }
    if ( fDisplayApplicationPicker )
      this->_fDisplayApplicationPicker = 1;
    v5 = this->_pOptions.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spFallbackUri);
    v6 = v5->get_FallbackUri(v5, &this->_spFallbackUri.ptr_);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x605u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
      __debugbreak();
    }
  }
  CBrokeredLauncher::CLaunchHelper::_SetSourceViewOptions(this);
}
