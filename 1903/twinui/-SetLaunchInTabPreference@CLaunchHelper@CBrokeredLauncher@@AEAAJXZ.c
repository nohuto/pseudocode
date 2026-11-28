/*
 * XREFs of ?SetLaunchInTabPreference@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1801604B4
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A185C (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A5E2C (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     ??$?0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z @ 0x1800A6770 (--$-0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::SetLaunchInTabPreference(CBrokeredLauncher::CLaunchHelper *this)
{
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> *p_pOptions; // rdi
  HSTRING__ **v2; // rax
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  unsigned int v6; // edx
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions5> launchPreferenceOptions; // [rsp+20h] [rbp-48h] BYREF
  Windows::UI::ViewManagement::ViewGrouping groupingPreference; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h]
  Windows::Internal::StringReference v11; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v10 = -2LL;
  p_pOptions = &this->_pOptions;
  if ( this->_pOptions.ptr_
    || (Windows::Internal::StringReference::StringReference(
          &v11,
          (const wchar_t (*)[31])L"Windows.System.LauncherOptions"),
        v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
               *v2,
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> >)p_pOptions),
        v4 = v3,
        v3 >= 0) )
  {
    launchPreferenceOptions.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launchPreferenceOptions);
    v5 = p_pOptions->ptr_->QueryInterface(
           p_pOptions->ptr_,
           &GUID_3b4bed9e_2517_4f65_b33c_34c06f9ab61e,
           (void **)&launchPreferenceOptions.ptr_);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = launchPreferenceOptions.ptr_->get_GroupingPreference(launchPreferenceOptions.ptr_, &groupingPreference);
      v4 = v5;
      if ( v5 >= 0 )
      {
        if ( groupingPreference
          || (v5 = launchPreferenceOptions.ptr_->put_GroupingPreference(
                     launchPreferenceOptions.ptr_,
                     ViewGrouping_WithSource),
              v4 = v5,
              v5 >= 0) )
        {
          v4 = 0;
          goto LABEL_13;
        }
        v6 = 2290;
      }
      else
      {
        v6 = 2286;
      }
    }
    else
    {
      v6 = 2284;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v5);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launchPreferenceOptions);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x8E8u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v3);
  return v4;
}
