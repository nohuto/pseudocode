/*
 * XREFs of ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180063418
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180031738 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_7170bdd57d44cc53ad525ceedd6b69de_::operator() @ 0x1803F24D4 (_lambda_7170bdd57d44cc53ad525ceedd6b69de_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x1800244D8 (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180048B8C (--4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1800635E8 (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800893FC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1800893FC.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017CD2C (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18019E9C0 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

void __fastcall TabletModeController::HandleSwitchModeTelemetry(
        TabletModeController *this,
        _TABLETMODESTATE mode,
        _TMCTRIGGER trigger)
{
  Microsoft::WRL::ComPtr<IUnknown> *v4; // rax
  bool v5; // bl
  Microsoft::WRL::ComPtr<IUnknown> *v6; // rax
  bool v7; // bl
  IApplicationViewCollection *ptr; // rbx
  IObjectArray *v9; // rbx
  IApplicationView *v10; // rbx
  HRESULT v11; // edx
  bool topViewIsWinRT; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRTView; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int numVirtualDesktops; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int numViews; // [rsp+54h] [rbp-ACh] BYREF
  _TABLETMODESTATE v16; // [rsp+58h] [rbp-A8h] BYREF
  _TMCTRIGGER v17; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> applicationView; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> orderedItems; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal> virtualDesktopManager; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> viewCollection; // [rsp+80h] [rbp-80h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTopViewAppId; // [rsp+88h] [rbp-78h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> v23; // [rsp+A0h] [rbp-60h] BYREF
  TabletModeControllerTelemetry::TMCSwitchMode tmcSwitchActivity; // [rsp+1E0h] [rbp+E0h] BYREF
  TabletModeControllerTelemetry::TMCSwitchMode tmcSwitchActivity2; // [rsp+320h] [rbp+220h] BYREF

  v16 = mode;
  numViews = 0;
  memset(&spszTopViewAppId, 0, sizeof(spszTopViewAppId));
  topViewIsWinRT = 0;
  viewCollection.ptr_ = 0LL;
  v17 = trigger;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewCollection);
  v4 = CWRLObjectWithGITSite::SiteUnk(this, (Microsoft::WRL::ComPtr<IUnknown> *)&winRTView);
  v5 = IUnknown_QueryService(
         v4->ptr_,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         (void **)&viewCollection.ptr_) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&winRTView);
  if ( v5 )
  {
    ptr = viewCollection.ptr_;
    orderedItems.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&orderedItems);
    if ( ptr->GetViewsByZOrder(ptr, &orderedItems.ptr_) >= 0
      && orderedItems.ptr_->GetCount(orderedItems.ptr_, &numViews) >= 0 )
    {
      v9 = orderedItems.ptr_;
      applicationView.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationView);
      if ( v9->GetAt(v9, 0, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, (void **)&applicationView.ptr_) >= 0 )
      {
        v10 = applicationView.ptr_;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTopViewAppId);
        spszTopViewAppId._cchStringData = -1LL;
        spszTopViewAppId._cchStringDataCapacity = -1LL;
        v10->GetAppUserModelId(v10, &spszTopViewAppId._pszStringData);
        winRTView.ptr_ = 0LL;
        topViewIsWinRT = Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
                           &applicationView,
                           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> >)&winRTView) >= 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&winRTView);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationView);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&orderedItems);
  }
  numVirtualDesktops = 0;
  virtualDesktopManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&virtualDesktopManager);
  v6 = CWRLObjectWithGITSite::SiteUnk(this, (Microsoft::WRL::ComPtr<IUnknown> *)&winRTView);
  v7 = IUnknown_QueryService(
         v6->ptr_,
         (const GUID *const)&SID_VirtualDesktopManager,
         &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
         (void **)&virtualDesktopManager.ptr_) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&winRTView);
  if ( v7 )
    virtualDesktopManager.ptr_->GetCount(virtualDesktopManager.ptr_, &numVirtualDesktops);
  if ( this->m_activityStarted )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      &tmcSwitchActivity,
      &this->m_tmcSwitchActivity,
      this->m_tmcSwitchActivity.m_pActivityData->m_State == Started);
    tmcSwitchActivity.__vftable = (TabletModeControllerTelemetry::TMCSwitchMode_vtbl *)TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &tmcSwitchActivity,
      v11);
    winRTView.ptr_ = (IWinRTApplicationView *)spszTopViewAppId._pszStringData;
    this->m_activityStarted = 0;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      &tmcSwitchActivity2,
      &v17,
      &v16,
      &numViews,
      (const wchar_t **)&winRTView,
      &topViewIsWinRT,
      &numVirtualDesktops);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      &v23,
      &tmcSwitchActivity2,
      0);
    v23.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=(
      &this->m_tmcSwitchActivity,
      (TabletModeControllerTelemetry::TMCSwitchMode *)&v23);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)&v23);
    this->m_activityStarted = 1;
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(&tmcSwitchActivity2);
  }
  else
  {
    winRTView.ptr_ = (IWinRTApplicationView *)spszTopViewAppId._pszStringData;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      &tmcSwitchActivity,
      &v17,
      &v16,
      &numViews,
      (const wchar_t **)&winRTView,
      &topViewIsWinRT,
      &numVirtualDesktops);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      &v23,
      &tmcSwitchActivity,
      0);
    v23.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=(
      &this->m_tmcSwitchActivity,
      (TabletModeControllerTelemetry::TMCSwitchMode *)&v23);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)&v23);
    this->m_activityStarted = 1;
  }
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(&tmcSwitchActivity);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&virtualDesktopManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewCollection);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTopViewAppId);
}
