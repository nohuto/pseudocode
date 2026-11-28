/*
 * XREFs of ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x18042A608
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x180119880 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801DC9A0 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18006B278 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801C7744 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x18042A224 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_18042A224.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z @ 0x18042A274 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x18042A40C (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchResultsLauncherMode(
        IUnknown *hwndSearchResults,
        HWND__ *psi,
        IShellItem *ppunkSiteForExec,
        CSourceViewSizePreference **punkSite)
{
  int v7; // edi
  HMONITOR__ *v8; // rsi
  CSourceViewSizePreference *ptr; // rbx
  CLauncherUIModeWithDesktopSwitch *v10; // rax
  CLauncherUIModeWithDesktopSwitch *v11; // rax
  CSourceViewSizePreference *v12; // rbx
  Microsoft::WRL::ComPtr<IUnknown> spunkSiteForExec; // [rsp+30h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<CSourceViewSizePreference> spViewPreferenceSite; // [rsp+40h] [rbp-59h] BYREF
  EC_HOST_UI_MODE mode; // [rsp+50h] [rbp-49h] BYREF
  HWND__ *v17; // [rsp+58h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<CLauncherUIModeWithDesktopSwitch> spLauncherUISite; // [rsp+60h] [rbp-39h] BYREF
  int v19; // [rsp+68h] [rbp-31h]
  _tagpropertykey rgKeys; // [rsp+70h] [rbp-29h] BYREF
  wil::PropVariant value; // [rsp+90h] [rbp-9h] BYREF

  v17 = psi;
  spViewPreferenceSite.ptr_ = 0LL;
  *punkSite = 0LL;
  v7 = DetermineHostMode(0LL, psi, &mode);
  if ( v7 >= 0 )
  {
    v8 = MonitorFromWindow(psi, 1u);
    if ( v8
      && (*(_DWORD *)&value.vt = 40, memset_0(&value.gap0[4], 0, 0x24uLL), GetMonitorInfoW(v8, (LPMONITORINFO)&value))
      && GetWindowRect(psi, (LPRECT)&spLauncherUISite)
      && (LODWORD(spLauncherUISite.ptr_) != value.decVal.Hi32 || v19 != value.decVal.Mid32) )
    {
      spLauncherUISite.ptr_ = 0LL;
      LODWORD(spunkSiteForExec.ptr_) = 0;
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CLauncherUIModeWithDesktopSwitch> >)&spLauncherUISite,
             &mode,
             (LAUNCHER_SERVICES_OPTIONS *)&spunkSiteForExec,
             &spViewPreferenceSite.ptr_);
      if ( v7 >= 0 )
      {
        IUnknown_SetSite(
          (IUnknown *)((__int64)&spLauncherUISite.ptr_->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase> > & -(__int64)(spLauncherUISite.ptr_ != 0LL)),
          0LL);
        spLauncherUISite.ptr_->_desktopSwitchPreference = IDSO_CLOAK_FULLSCREEN_IMMERSIVE_BACKROUNDS;
        if ( ppunkSiteForExec )
        {
          spunkSiteForExec.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spunkSiteForExec);
          value.vt = 0;
          rgKeys.fmtid.Data1 = -1622398891;
          *(_DWORD *)&rgKeys.fmtid.Data2 = 1262067577;
          *(_DWORD *)rgKeys.fmtid.Data4 = -723398488;
          *(_DWORD *)&rgKeys.fmtid.Data4[4] = -204086995;
          rgKeys.pid = 10;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                      (wil::PropertyStoreHelperBase<IPropertyStore> *)&spunkSiteForExec,
                      ppunkSiteForExec,
                      1u,
                      &rgKeys,
                      1u) >= 0 )
          {
            rgKeys = PKEY_AppUserModel_BestShortcut;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                        (wil::PropertyStoreHelperBase<IPropertyStore> *)&spunkSiteForExec,
                        &rgKeys,
                        &value) >= 0 )
              spLauncherUISite.ptr_->_placeModeOption = PMO_ALLOW;
          }
          PropVariantClear(&value);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spunkSiteForExec);
        }
        spViewPreferenceSite.ptr_ = 0LL;
        LODWORD(spunkSiteForExec.ptr_) = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spViewPreferenceSite);
        v7 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
               &spViewPreferenceSite.ptr_,
               (APPLICATION_VIEW_SIZE_PREFERENCE *)&spunkSiteForExec,
               (const wchar_t (*)[18])c_szSearchResultsAppId,
               &v17);
        if ( v7 >= 0 )
        {
          IUnknown_SetSite(
            spViewPreferenceSite.ptr_,
            (IUnknown *)((unsigned __int128)&spLauncherUISite.ptr_->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase> > & ((unsigned __int128)-(__int128)(unsigned __int64)spLauncherUISite.ptr_ >> 64)));
          ptr = spViewPreferenceSite.ptr_;
          spunkSiteForExec.ptr_ = spViewPreferenceSite.ptr_;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spunkSiteForExec);
          spunkSiteForExec.ptr_ = 0LL;
          *punkSite = ptr;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spunkSiteForExec);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spViewPreferenceSite);
      }
    }
    else
    {
      spLauncherUISite.ptr_ = 0LL;
      LODWORD(spunkSiteForExec.ptr_) = 0;
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CLauncherUIModeWithDesktopSwitch> >)&spLauncherUISite,
             &mode,
             (LAUNCHER_SERVICES_OPTIONS *)&spunkSiteForExec,
             &spViewPreferenceSite.ptr_);
      if ( v7 >= 0 )
      {
        spLauncherUISite.ptr_->_placeModeOption = PMO_ALLOW;
        v10 = spLauncherUISite.ptr_;
        spLauncherUISite.ptr_->_hMonitor = v8;
        v10->_options |= 0x20u;
        v11 = spLauncherUISite.ptr_;
        spLauncherUISite.ptr_->_hwndRevertSource = psi;
        v11->_revertOption = RLO_TRYREVERT;
        spLauncherUISite.ptr_->_monitorPref = AMP_NONE;
        spLauncherUISite.ptr_->_desktopSwitchPreference = IDSO_CLOAK_FULLSCREEN_IMMERSIVE_BACKROUNDS;
        v12 = (CSourceViewSizePreference *)((__int64)&spLauncherUISite.ptr_->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase> > & -(__int64)(spLauncherUISite.ptr_ != 0LL));
        spViewPreferenceSite.ptr_ = v12;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spViewPreferenceSite);
        spViewPreferenceSite.ptr_ = 0LL;
        *punkSite = v12;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spViewPreferenceSite);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLauncherUISite);
  }
  return (unsigned int)v7;
}
