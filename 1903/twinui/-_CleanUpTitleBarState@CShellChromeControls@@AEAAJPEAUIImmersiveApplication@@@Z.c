/*
 * XREFs of ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180197C40
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180197310 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokePrint@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801977A0 (-InvokePrint@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180197810 (-InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeSettings@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180197880 (-InvokeSettings@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@.c)
 *     ?InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801978F0 (-InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180197960 (-InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18000E754 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180010084 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180129298 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012BFC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApp_ea_18012BFC0.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x180195D74 (--$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplica.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180197A60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180197A60.c)
 */

__int64 __fastcall CShellChromeControls::_CleanUpTitleBarState(CShellChromeControls *this, IImmersiveApplication *pApp)
{
  Microsoft::WRL::ComPtr<IUnknown> *v4; // rax
  HRESULT Service; // esi
  HRESULT v6; // r9d
  unsigned int v7; // edx
  int v8; // eax
  HRESULT v9; // eax
  int v10; // eax
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<IUnknown> *v12; // rax
  ApplicationViewOperation *ptr; // rdi
  ApplicationViewTitlebarConfiguration *v14; // rbx
  unsigned int v15; // edx
  HRESULT v16; // r9d
  int v17; // eax
  Microsoft::WRL::ComPtr<IEdgeUiManager> edgeui; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+28h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IFullScreenManager> spFullScreenManager; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  int fFullScreen; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+88h] [rbp+38h] BYREF

  spFullScreenManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
  v4 = CWRLObjectWithGITSite::SiteUnk(this, (Microsoft::WRL::ComPtr<IUnknown> *)&spView);
  Service = IUnknown_QueryService(
              v4->ptr_,
              (const GUID *const)&SID_FullScreenManager,
              &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
              (void **)&spFullScreenManager.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
  if ( Service >= 0 )
  {
    v8 = spFullScreenManager.ptr_->IsFullScreen(spFullScreenManager.ptr_, pApp, &fFullScreen);
    Service = v8;
    if ( v8 < 0 )
    {
      v6 = v8;
      v7 = 305;
      goto LABEL_5;
    }
    if ( fFullScreen || TabletModeHelpers::IsTabletMode() )
    {
      monitor.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      v9 = pApp->GetMonitor(pApp, (IImmersiveMonitor **)&monitor);
      Service = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x135u, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v9);
LABEL_31:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
        goto LABEL_34;
      }
      edgeui.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&edgeui);
      v10 = IUnknown_QueryService(
              monitor.ptr_,
              (const GUID *const)&SID_EdgeUi,
              &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
              (void **)&edgeui.ptr_);
      Service = v10;
      if ( v10 < 0 )
      {
        v11 = 316;
LABEL_14:
        wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v10);
LABEL_30:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&edgeui);
        goto LABEL_31;
      }
      v10 = ((__int64 (__fastcall *)(IEdgeUiManager *, __int64))edgeui.ptr_->DismissedUI)(edgeui.ptr_, 4LL);
      Service = v10;
      if ( v10 < 0 )
      {
        v11 = 317;
        goto LABEL_14;
      }
      spView.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
      v12 = CWRLObjectWithGITSite::SiteUnk(this, (Microsoft::WRL::ComPtr<IUnknown> *)&titlebarConfiguration);
      Service = ApplicationViewHelpers::GetViewForApplication(v12->ptr_, pApp, &spView.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titlebarConfiguration);
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x140u,
          "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          Service);
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
        goto LABEL_30;
      }
      Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&operation);
      Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(&titlebarConfiguration);
      ptr = operation.ptr_;
      v14 = titlebarConfiguration.ptr_;
      if ( !operation.ptr_ )
      {
        Service = -2147024882;
        v15 = 324;
        v16 = -2147024882;
LABEL_25:
        wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v16);
        if ( v14 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(v14);
        if ( ptr )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release(ptr);
        goto LABEL_29;
      }
      if ( !titlebarConfiguration.ptr_ )
      {
        Service = -2147024882;
        v15 = 325;
        v16 = -2147024882;
        goto LABEL_25;
      }
      *(_WORD *)&titlebarConfiguration.ptr_->m_visibleSet = 1;
      if ( ptr->m_titleBarConfiguration.ptr_ != v14 )
      {
        titlebarConfiguration.ptr_ = v14;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&titlebarConfiguration);
        titlebarConfiguration.ptr_ = (ApplicationViewTitlebarConfiguration *)ptr->m_titleBarConfiguration.ptr_;
        ptr->m_titleBarConfiguration.ptr_ = v14;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titlebarConfiguration);
      }
      v17 = spView.ptr_->ApplyOperation(spView.ptr_, ptr);
      Service = v17;
      if ( v17 < 0 )
      {
        v16 = v17;
        v15 = 330;
        goto LABEL_25;
      }
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(v14);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release(ptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&edgeui);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    }
    Service = 0;
    goto LABEL_34;
  }
  v6 = Service;
  v7 = 302;
LABEL_5:
  wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v6);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
  return (unsigned int)Service;
}
