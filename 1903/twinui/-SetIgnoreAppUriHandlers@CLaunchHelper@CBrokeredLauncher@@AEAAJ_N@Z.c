/*
 * XREFs of ?SetIgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x180160394
 * Callers:
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801629BC (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A5E2C (--$ActivateInstance@V-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Wind.c)
 *     ??$?0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z @ 0x1800A6770 (--$-0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::SetIgnoreAppUriHandlers(
        CBrokeredLauncher::CLaunchHelper *this,
        bool ignoreHandlers)
{
  Windows::System::ILauncherOptions *ptr; // rbx
  HSTRING__ **v4; // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // edx
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions3> appUriHandlerOptions; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h]
  Windows::Internal::StringReference v13; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v12 = -2LL;
  ptr = this->_pOptions.ptr_;
  if ( ptr )
  {
LABEL_5:
    appUriHandlerOptions.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appUriHandlerOptions);
    v7 = ptr->QueryInterface(ptr, &GUID_f0770655_4b63_4e3a_9107_4e687841923a, (void **)&appUriHandlerOptions.ptr_);
    v6 = v7;
    if ( v7 >= 0 )
    {
      LOBYTE(v8) = 1;
      v7 = appUriHandlerOptions.ptr_->put_IgnoreAppUriHandlers(appUriHandlerOptions.ptr_, v8);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        goto LABEL_11;
      }
      v9 = 2270;
    }
    else
    {
      v9 = 2269;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appUriHandlerOptions);
    return v6;
  }
  Windows::Internal::StringReference::StringReference(&v13, (const wchar_t (*)[31])L"Windows.System.LauncherOptions");
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
         *v4,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> >)&this->_pOptions);
  v6 = v5;
  if ( v5 >= 0 )
  {
    ptr = this->_pOptions.ptr_;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x8D9u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v5);
  return v6;
}
