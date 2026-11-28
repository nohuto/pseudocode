/*
 * XREFs of ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180177D00
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801773A0 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokePrint@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180177830 (-InvokePrint@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801778A0 (-InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeSettings@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180177910 (-InvokeSettings@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@.c)
 *     ?InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180177980 (-InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801779F0 (-InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180015630 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180046B90 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180107FE8 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18010AC20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApp_ea_18010AC20.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x180175E04 (--$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplica.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180177A60 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180177B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180177B20.c)
 */

__int64 __fastcall CShellChromeControls::_CleanUpTitleBarState(CShellChromeControls *this, struct IUnknown *a2)
{
  IUnknown **v4; // rax
  HRESULT ViewForApplication; // esi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  enum _TABLETMODESTATE *v9; // rdx
  TabletModeHelpers *v10; // rcx
  int v11; // eax
  HRESULT v12; // eax
  __int64 v13; // rdx
  IUnknown **v14; // rax
  struct IApplicationView **v15; // r9
  ApplicationViewOperation *v16; // rdi
  ApplicationViewTitlebarConfiguration *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r9
  int v20; // eax
  volatile int *v21; // rdx
  volatile int *v22; // rdx
  void *v24; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  ApplicationViewTitlebarConfiguration *v27; // [rsp+38h] [rbp-18h] BYREF
  ApplicationViewOperation *v28; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v30; // [rsp+80h] [rbp+30h] BYREF
  __int64 v31; // [rsp+88h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v4 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this, &v31);
  ViewForApplication = IUnknown_QueryService(
                         *v4,
                         (const GUID *const)&SID_FullScreenManager,
                         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                         &ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  if ( ViewForApplication >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a2, &v30);
    ViewForApplication = v8;
    if ( v8 < 0 )
    {
      v6 = (unsigned int)v8;
      v7 = 305LL;
      goto LABEL_5;
    }
    if ( v30 || TabletModeHelpers::IsTabletMode(v10, v9) )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&punk);
      v11 = ((__int64 (__fastcall *)(struct IUnknown *, IUnknown **))a2->__vftable[9].Release)(a2, &punk);
      ViewForApplication = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x135,
          (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v11);
LABEL_31:
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&punk);
        goto LABEL_34;
      }
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      v12 = IUnknown_QueryService(
              punk,
              (const GUID *const)&SID_EdgeUi,
              &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
              &v24);
      ViewForApplication = v12;
      if ( v12 < 0 )
      {
        v13 = 316LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v12);
LABEL_30:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        goto LABEL_31;
      }
      v12 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v24 + 32LL))(v24, 4LL);
      ViewForApplication = v12;
      if ( v12 < 0 )
      {
        v13 = 317LL;
        goto LABEL_14;
      }
      v31 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      v14 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this, &v27);
      ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                             *v14,
                             a2,
                             (struct IImmersiveApplication *)&v31,
                             v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      if ( ViewForApplication < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)ViewForApplication);
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        goto LABEL_30;
      }
      Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v28);
      Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(&v27);
      v16 = v28;
      v17 = v27;
      if ( !v28 )
      {
        ViewForApplication = -2147024882;
        v18 = 324LL;
        v19 = 2147942414LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)v19);
        if ( v17 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(
            (__int64)v17,
            v22);
        if ( v16 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release((__int64)v16);
        goto LABEL_29;
      }
      if ( !v27 )
      {
        ViewForApplication = -2147024882;
        v18 = 325LL;
        v19 = 2147942414LL;
        goto LABEL_25;
      }
      *((_WORD *)v27 + 24) = 1;
      if ( *((ApplicationViewTitlebarConfiguration **)v16 + 24) != v17 )
      {
        v27 = v17;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
        v27 = (ApplicationViewTitlebarConfiguration *)*((_QWORD *)v16 + 24);
        *((_QWORD *)v16 + 24) = v17;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      }
      v20 = (*(__int64 (__fastcall **)(__int64, ApplicationViewOperation *))(*(_QWORD *)v31 + 320LL))(v31, v16);
      ViewForApplication = v20;
      if ( v20 < 0 )
      {
        v19 = (unsigned int)v20;
        v18 = 330LL;
        goto LABEL_25;
      }
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(
        (__int64)v17,
        v21);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release((__int64)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&punk);
    }
    ViewForApplication = 0;
    goto LABEL_34;
  }
  v6 = (unsigned int)ViewForApplication;
  v7 = 302LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    (const char *)v6);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)ViewForApplication;
}
