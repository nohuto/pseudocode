/*
 * XREFs of ?_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7070
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A1D58 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_GetTargetPackageFamilyName(
        CBrokeredLauncher::CLaunchHelper *this,
        HSTRING__ **targetPackageFamilyName)
{
  Windows::System::ILauncherOptions *ptr; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2> options2; // [rsp+40h] [rbp+8h] BYREF

  *targetPackageFamilyName = 0LL;
  ptr = this->_pOptions.ptr_;
  if ( !ptr )
    return 0LL;
  options2.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&options2);
  v4 = ptr->QueryInterface(ptr, &GUID_3ba08eb4_6e40_4dce_a1a3_2f53950afb49, (void **)&options2.ptr_);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 2242;
  }
  else
  {
    v4 = options2.ptr_->get_TargetApplicationPackageFamilyName(options2.ptr_, targetPackageFamilyName);
    v5 = v4;
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&options2);
      return 0LL;
    }
    v7 = 2243;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&options2);
  return v5;
}
