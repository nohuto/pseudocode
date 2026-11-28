/*
 * XREFs of ??0CImmersiveOpenWithUI@@QEAA@XZ @ 0x18026ADB8
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveOpenWithUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18026A940 (--$MakeAndInitialize@VCImmersiveOpenWithUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18026AC30 (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIImmersiveOpenWithUI@@UIServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x18026ACC4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIImmersiveOpenWi.c)
 */

void __fastcall CImmersiveOpenWithUI::CImmersiveOpenWithUI(CImmersiveOpenWithUI *this)
{
  const char *v2; // rdx
  bool v3; // r8

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>(this);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider> >::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable = (CImmersiveOpenWithUI_vtbl *)CImmersiveOpenWithUI::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>::IImmersiveOpenWithUI::IUnknown::__vftable = (Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider> >_vtbl *)CImmersiveOpenWithUI::`vftable'{for `IImmersiveOpenWithUI'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *)CImmersiveOpenWithUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)CImmersiveOpenWithUI::`vftable'{for `CSafeElementListenerCB'};
  this->_hWndOwner = 0LL;
  this->_fDUIInit = 0;
  this->_spPopupWindow.ptr_ = 0LL;
  this->_peRoot = 0LL;
  this->m_flyout = 0LL;
  this->m_defaultAppText = 0LL;
  this->m_appUrlAppsText = 0LL;
  this->m_msftFeaturedAppText = 0LL;
  this->m_appUrlDefaultBrowserText = 0LL;
  this->m_otherAppsText = 0LL;
  this->m_callingAppUrlOthersText = 0LL;
  this->m_callingAppUrlText = 0LL;
  this->m_defaultAppSeparator = 0LL;
  this->m_appUrlAppsSeparator = 0LL;
  this->m_msftFeaturedAppSeparator = 0LL;
  this->m_appUrlDefaultBrowserSeparator = 0LL;
  this->m_otherAppsSeparator = 0LL;
  this->m_defaultApp = 0LL;
  this->m_appUrlApps = 0LL;
  this->m_msftFeaturedApp = 0LL;
  this->m_appUrlDefaultBrowser = 0LL;
  this->_peRecommendedApps = 0LL;
  this->_peOtherApps = 0LL;
  this->m_selectedTile = 0LL;
  this->_peOptionBtn = 0LL;
  this->_peCheckBox = 0LL;
  this->m_confirmButton = 0LL;
  this->_spTileFactory.ptr_ = 0LL;
  this->_spLauncherOptions.ptr_ = 0LL;
  this->_spxcHost.ptr_ = 0LL;
  this->_spFolderView.ptr_ = 0LL;
  this->_spSourceViewSizePreference.ptr_ = 0LL;
  this->_spSourceAppUserModelId.ptr_ = 0LL;
  this->_spTargetViewSizePreference.ptr_ = 0LL;
  this->_item.ptr_ = 0LL;
  this->_items.ptr_ = 0LL;
  this->_spszTypeId._pszStringData = 0LL;
  this->_spszTypeId._cchStringData = 0LL;
  this->_spszTypeId._cchStringDataCapacity = 0LL;
  this->m_url._pszStringData = 0LL;
  this->m_url._cchStringData = 0LL;
  this->m_url._cchStringDataCapacity = 0LL;
  *(_QWORD *)&this->m_defaultAppCount = 0LL;
  *(_QWORD *)&this->m_appUrlAppsCount = 0LL;
  *(_QWORD *)&this->_cRecommendedAppCount = 0LL;
  this->_cTotalAppCount = 0;
  this->_htElementData._cItems = 0;
  *(_QWORD *)&this->_htElementData._cBuckets = 31LL;
  this->_htElementData._rgBuckets = 0LL;
  this->_spListener.__vftable = (CSafeElementListenerPtr<DirectUI::Element>_vtbl *)CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  this->_spListener._pe = 0LL;
  this->_spListener._pselcbOwner = 0LL;
  this->_spListener._cbs = CBS_NONE;
  this->_pTouchScrollViewer = 0LL;
  this->_spszDefaultProgId._pszStringData = 0LL;
  this->_spszDefaultProgId._cchStringData = 0LL;
  this->_spszDefaultProgId._cchStringDataCapacity = 0LL;
  this->_openwithflags = IMMERSIVE_OPENWITH_NONE;
  this->_displayDeviceType = DEVICE_IMMERSIVE;
  this->m_callingAppId.m_ptr = 0LL;
  *(_DWORD *)&this->_fUserCancelled = 0;
  *(_WORD *)&this->m_hasMSFTFeaturedHandler = 0;
  this->m_displayFeaturedApps = 1;
  this->m_scaleFactor = 1.0;
  *(_WORD *)&this->_fEmptyExt = 0;
  this->_openwithlayout = IMMERSIVE_OPENWITH_LAYOUT_NONE;
  this->_strHintAppPackageFamilyName._hstring = 0LL;
  this->_strHintAppDisplayName._hstring = 0LL;
  this->_spCStoreAssocHandler.ptr_ = 0LL;
  this->_spCopyDownloadSettings.ptr_ = 0LL;
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &this->_telemetryActivity,
    v2,
    v3);
  this->_telemetryActivity.__vftable = (OpenWithTelemetry::OpenWithDialogActivity_vtbl *)OpenWithTelemetry::OpenWithDialogActivity::`vftable';
  this->_ptPosition = 0LL;
  this->_szApp[0] = 0;
  this->_szNoOpenMsg[0] = 0;
}
