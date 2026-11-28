/*
 * XREFs of ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1801AEE50
 * Callers:
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801A7EA4 (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801A8388 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801A8934 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1801B1438 (-_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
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
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x497u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v3);
      __debugbreak();
    }
    if ( fTreatAsUntrusted )
      this->_fTreatAsUntrusted = 1;
    v4 = this->_pOptions.ptr_->get_DisplayApplicationPicker(this->_pOptions.ptr_, &fDisplayApplicationPicker);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x49Fu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
      __debugbreak();
    }
    if ( fDisplayApplicationPicker )
      this->_fDisplayApplicationPicker = 1;
    v5 = this->_pOptions.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFallbackUri);
    v6 = v5->get_FallbackUri(v5, &this->_spFallbackUri.ptr_);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x4A6u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
      __debugbreak();
    }
  }
  CBrokeredLauncher::CLaunchHelper::_SetSourceViewOptions(this);
}
