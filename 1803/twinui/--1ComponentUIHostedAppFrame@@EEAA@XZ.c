/*
 * XREFs of ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x1802A9A34
 * Callers:
 *     ??_EComponentUIHostedAppFrame@@EEAAPEAXI@Z @ 0x1802A9D50 (--_EComponentUIHostedAppFrame@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800974D8 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B8C18 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x1800BB8C8 (--1CCrashDetector@@QEAA@XZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1802A99F0 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$ChainInterfaces@UIHos.c)
 *     ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z @ 0x1802AA2B4 (-EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z.c)
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z @ 0x1802AA61C (-HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802AA77C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$ChainInt.c)
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802AA7B8 (-InternalRelease@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$ChainIn.c)
 *     ?PickerAppTerminationTimeout@FilePickerTelemetryDesktop@@SAXXZ @ 0x1802AADAC (-PickerAppTerminationTimeout@FilePickerTelemetryDesktop@@SAXXZ.c)
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x1802AB6E0 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803AC934 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ComponentUIHostedAppFrame::~ComponentUIHostedAppFrame(ComponentUIHostedAppFrame *this)
{
  HWND v2; // rdx
  int v3; // eax
  HWND v4; // rcx
  int v5; // eax
  int v6; // edi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  char *v10; // rcx
  volatile int *v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWND v13; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &ComponentUIHostedAppFrame::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 2) = &ComponentUIHostedAppFrame::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 3) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 4) = &ComponentUIHostedAppFrame::`vftable'{for `IObjectWithWindow'};
  *((_QWORD *)this + 5) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 8) = &ComponentUIHostedAppFrame::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 9) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 10) = &ComponentUIHostedAppFrame::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 11) = &ComponentUIHostedAppFrame::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationTaskCompletion>'};
  *((_QWORD *)this + 14) = &ComponentUIHostedAppFrame::`vftable';
  if ( *((_QWORD *)this + 15) )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::InternalAddRef(this);
    v2 = (HWND)*((_QWORD *)this + 24);
    if ( v2 )
    {
      v3 = ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(this, v2);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          49LL,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
          (const char *)(unsigned int)v3);
      if ( *((_BYTE *)this + 200) )
        ComponentUIHostedAppFrame::HideApplicationImpl(this, 0);
      *((_BYTE *)this + 201) = 1;
      v4 = (HWND)*((_QWORD *)this + 22);
      if ( v4 )
      {
        v13 = 0LL;
        v5 = (*(__int64 (__fastcall **)(HWND, GUID *, HWND *))(*(_QWORD *)v4 + 24LL))(
               v4,
               &GUID_d5ccc20d_8f76_480d_95b6_e3be2e94a5c2,
               &v13);
        v6 = v5;
        if ( v5 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            5663LL,
            (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
            (const char *)(unsigned int)v5);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            60LL,
            (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
            (const char *)(unsigned int)v6);
        v4 = v13;
        if ( v13 )
        {
          v7 = (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)v13 + 48LL))(v13);
          if ( v7 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              63LL,
              (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
              (const char *)(unsigned int)v7);
          v4 = v13;
        }
        if ( v4 )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)v4 + 16LL))(v4);
      }
      if ( (unsigned int)SHProcessMessagesUntilEvent(v4, *((void **)this + 20), 0x1388u) == 258 )
        FilePickerTelemetryDesktop::PickerAppTerminationTimeout();
      *((_BYTE *)this + 201) = 0;
      *((_QWORD *)this + 24) = 0LL;
    }
    DestroyWindow(*((HWND *)this + 15));
    *((_QWORD *)this + 15) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::InternalRelease(this);
  }
  v8 = *((_QWORD *)this + 21);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  }
  CCrashDetector::~CCrashDetector((ComponentUIHostedAppFrame *)((char *)this + 224));
  v9 = *((_QWORD *)this + 23);
  if ( v9 )
  {
    *((_QWORD *)this + 23) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  v10 = (char *)*((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = 0LL;
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v10);
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete((char *)this + 144);
  if ( *((int *)this + 32) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_appCrashUIResourceManager);
    *((_DWORD *)this + 32) = -2147024875;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>(
    (__int64)this,
    v11);
}
