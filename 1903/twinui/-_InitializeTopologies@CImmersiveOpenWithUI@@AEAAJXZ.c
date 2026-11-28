/*
 * XREFs of ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802735DC
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180270DE0 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18016D8F8 (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ??$AppCounts@AEAIAEAIAEAIIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI0@Z @ 0x18026A448 (--$AppCounts@AEAIAEAIAEAIIAEAI@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAI00$$QEAI0@Z.c)
 *     ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z @ 0x18026AACC (--$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18026AB24 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z @ 0x18026AB58 (--$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18026C378 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18026C3FC (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ?InitTextScaleFactor@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026D468 (-InitTextScaleFactor@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EDPOpenWith@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18026F220 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EDPOpenWith@@@wil@@CAX_NW4ReportingK.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x1802725BC (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180272D94 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180272E1C (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x1802749D4 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180413170 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1804133A8 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_InitializeTopologies(
        CImmersiveOpenWithUI *this,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  __int64 v4; // rcx
  bool v5; // si
  int Instance; // ebx
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // ax
  DirectUI::Element *v33; // rax
  unsigned __int16 v34; // ax
  unsigned __int16 v35; // ax
  unsigned __int16 v36; // ax
  DirectUI::Element *v37; // rax
  unsigned __int16 v38; // ax
  DirectUI::Element *v39; // rax
  unsigned __int16 v40; // ax
  unsigned __int16 v41; // ax
  DirectUI::Element *v42; // rax
  unsigned __int16 v43; // ax
  DirectUI::Element *v44; // rax
  IMMERSIVE_OPENWITH_FLAGS openwithflags; // eax
  IMMERSIVE_OPENWITH_LAYOUT_FLAGS openwithlayout; // ecx
  __int64 v47; // r8
  __int64 v48; // r9
  HINSTANCE__ *v49; // r9
  IMMERSIVE_OPENWITH_LAYOUT_FLAGS v50; // eax
  LPVOID *ppv; // [rsp+20h] [rbp-30h]
  unsigned int *belowFoldAppsCount; // [rsp+28h] [rbp-28h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCheckboxText; // [rsp+30h] [rbp-20h] BYREF
  unsigned int recommendedAppHandlerCount; // [rsp+80h] [rbp+30h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszHeadText; // [rsp+88h] [rbp+38h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_EDPOpenWith>::ReportUsageToService((bool)this, a2, a3);
  if ( (unsigned int)EdpGetIsManaged(v4) )
    this->_openwithlayout |= 0x800u;
  v5 = 1;
  if ( this->_spTileFactory.ptr_ )
  {
    Instance = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spTileFactory);
    Instance = CoCreateInstance(
                 &CLSID_TileElementFactory,
                 0LL,
                 1u,
                 &GUID_cf0c87e9_bd03_411a_b470_e77447bbdf32,
                 (LPVOID *)&this->_spTileFactory.ptr_);
    if ( Instance < 0 )
      return (unsigned int)Instance;
  }
  v7 = StrToID(L"ImmersiveOpenWithFlyout");
  this->m_flyout = DirectUI::Element::FindDescendent(this->_peRoot, v7);
  v8 = StrToID(L"DefaultAppList");
  Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v8);
  this->m_defaultApp = element_cast<AppItemList>(Descendent);
  v10 = StrToID(L"DefaultAppText");
  v11 = DirectUI::Element::FindDescendent(this->_peRoot, v10);
  this->m_defaultAppText = element_cast<DirectUI::RichText>(v11);
  v12 = StrToID(L"DefaultAppSeparator");
  this->m_defaultAppSeparator = DirectUI::Element::FindDescendent(this->_peRoot, v12);
  v13 = StrToID(L"AppUrlAppsList");
  v14 = DirectUI::Element::FindDescendent(this->_peRoot, v13);
  this->m_appUrlApps = element_cast<AppItemList>(v14);
  v15 = StrToID(L"AppUrlAppsText");
  v16 = DirectUI::Element::FindDescendent(this->_peRoot, v15);
  this->m_appUrlAppsText = element_cast<DirectUI::RichText>(v16);
  v17 = StrToID(L"OtherAppsUrlText");
  v18 = DirectUI::Element::FindDescendent(this->_peRoot, v17);
  this->m_callingAppUrlOthersText = element_cast<DirectUI::RichText>(v18);
  v19 = StrToID(L"AppUrlAppsSeparator");
  this->m_appUrlAppsSeparator = DirectUI::Element::FindDescendent(this->_peRoot, v19);
  v20 = StrToID(L"MSFTFeaturedAppList");
  v21 = DirectUI::Element::FindDescendent(this->_peRoot, v20);
  this->m_msftFeaturedApp = element_cast<AppItemList>(v21);
  v22 = StrToID(L"MSFTFeaturedAppText");
  v23 = DirectUI::Element::FindDescendent(this->_peRoot, v22);
  this->m_msftFeaturedAppText = element_cast<DirectUI::RichText>(v23);
  v24 = StrToID(L"MSFTFeaturedAppSeparator");
  this->m_msftFeaturedAppSeparator = DirectUI::Element::FindDescendent(this->_peRoot, v24);
  v25 = StrToID(L"AppUrlBrowserAppList");
  v26 = DirectUI::Element::FindDescendent(this->_peRoot, v25);
  this->m_appUrlDefaultBrowser = element_cast<AppItemList>(v26);
  v27 = StrToID(L"AppUrlBrowserText");
  v28 = DirectUI::Element::FindDescendent(this->_peRoot, v27);
  this->m_appUrlDefaultBrowserText = element_cast<DirectUI::RichText>(v28);
  v29 = StrToID(L"CallingAppUrlText");
  v30 = DirectUI::Element::FindDescendent(this->_peRoot, v29);
  this->m_callingAppUrlText = element_cast<DirectUI::RichText>(v30);
  v31 = StrToID(L"AppUrlBrowserSeparator");
  this->m_appUrlDefaultBrowserSeparator = DirectUI::Element::FindDescendent(this->_peRoot, v31);
  v32 = StrToID(L"OtherAppsText");
  v33 = DirectUI::Element::FindDescendent(this->_peRoot, v32);
  this->m_otherAppsText = element_cast<DirectUI::RichText>(v33);
  v34 = StrToID(L"OtherAppsSeparator");
  this->m_otherAppsSeparator = DirectUI::Element::FindDescendent(this->_peRoot, v34);
  v35 = StrToID(L"ConfirmButton");
  this->m_confirmButton = DirectUI::Element::FindDescendent(this->_peRoot, v35);
  v36 = StrToID(L"RecommendedAppsList");
  v37 = DirectUI::Element::FindDescendent(this->_peRoot, v36);
  this->_peRecommendedApps = element_cast<AppItemList>(v37);
  v38 = StrToID(L"OtherAppsList");
  v39 = DirectUI::Element::FindDescendent(this->_peRoot, v38);
  this->_peOtherApps = element_cast<AppItemList>(v39);
  v40 = StrToID(L"OptionsButton");
  this->_peOptionBtn = DirectUI::Element::FindDescendent(this->_peRoot, v40);
  v41 = StrToID(L"OpenwithListScrollViewer");
  v42 = DirectUI::Element::FindDescendent(this->_peRoot, v41);
  this->_pTouchScrollViewer = element_cast<DirectUI::TouchScrollViewer>(v42);
  v43 = StrToID(L"checkbox");
  v44 = DirectUI::Element::FindDescendent(this->_peRoot, v43);
  this->_peCheckBox = element_cast<DirectUI::TouchCheckBox>(v44);
  CImmersiveOpenWithUI::InitTextScaleFactor(this);
  if ( this->m_defaultApp
    && this->m_msftFeaturedApp
    && this->_peRecommendedApps
    && this->_peOtherApps
    && this->m_appUrlApps
    && this->m_appUrlDefaultBrowser )
  {
    this->_cTotalAppCount = CImmersiveOpenWithUI::_FillListByEnumHandlers(this);
    recommendedAppHandlerCount = this->m_defaultAppCount + this->_cRecommendedAppCount + this->m_msftFeaturedAppCount;
    OpenWithTelemetry::OpenWithDialogActivity::AppCounts<unsigned int &,unsigned int &,unsigned int &,unsigned int,unsigned int &>(
      &this->_telemetryActivity,
      &this->_cTotalAppCount,
      &this->m_appUrlAppsCount,
      &this->m_appUrlDefaultBrowserCount,
      &recommendedAppHandlerCount,
      &this->_cOtherAppCount);
    openwithflags = this->_openwithflags;
    if ( (openwithflags & 1) != 0 && !this->_fEmptyExt )
    {
      openwithlayout = this->_openwithlayout;
      if ( (openwithlayout & 0x40) == 0 || (openwithlayout & 0x80u) != 0 )
      {
        spszCheckboxText._pszStringData = 0LL;
        this->_openwithlayout = openwithlayout | 2;
        spszCheckboxText._cchStringData = 0LL;
        spszCheckboxText._cchStringDataCapacity = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCheckboxText);
        spszCheckboxText._cchStringData = -1LL;
        spszCheckboxText._cchStringDataCapacity = -1LL;
        if ( CImmersiveOpenWithUI::_GetCheckBoxText(
               this,
               &spszCheckboxText._pszStringData,
               v47,
               v48,
               (__int64)ppv,
               (__int64)belowFoldAppsCount) >= 0 )
        {
          DUI_SetElementTextAndAccName(this->_peCheckBox, spszCheckboxText._pszStringData, 0LL);
          DUI_SetDescendentElementFontSizeForScaleFactor(this->_peCheckBox, L"TCB_Label", this->m_scaleFactor);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCheckboxText);
        openwithflags = this->_openwithflags;
      }
    }
    if ( (openwithflags & 0x18) != 0 )
      this->_openwithlayout |= 0x10u;
    spszHeadText._psz = 0LL;
    CoTaskMemFree(0LL);
    Instance = CImmersiveOpenWithUI::_GetHeadText(this, &spszHeadText._psz);
    if ( Instance >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(this->_peRoot, L"HeadText", spszHeadText._psz, v49);
      DUI_SetDescendentElementFontSizeForScaleFactor(this->_peRoot, L"HeadText", this->m_scaleFactor);
      Instance = this->_spPopupWindow.ptr_->SetUIAOptions(this->_spPopupWindow.ptr_, spszHeadText._psz, 0);
    }
    if ( this->m_defaultAppCount )
      this->_openwithlayout |= 0x100u;
    if ( this->m_msftFeaturedAppCount )
      this->_openwithlayout |= 0x200u;
    if ( (this->_openwithlayout & 0x300) != 0 )
      DUI_SetElementFontSizeForScaleFactor(this->m_otherAppsText, this->m_scaleFactor);
    if ( this->m_defaultAppCount + this->_cRecommendedAppCount + this->m_msftFeaturedAppCount )
    {
      this->_openwithlayout |= 4u;
    }
    else if ( this->_cOtherAppCount )
    {
      v50 = this->_openwithlayout;
      if ( (v50 & 0x40) == 0 && (this->_openwithflags & 8) == 0 )
        this->_openwithlayout = v50 | 8;
    }
    DUI_SetDescendentElementFontSizeForScaleFactor(this->_peOptionBtn, L"OptionsButtonText", this->m_scaleFactor);
    if ( this->m_defaultAppCount
      || !(this->_cRecommendedAppCount + this->m_msftFeaturedAppCount) && !this->m_appUrlAppsCount )
    {
      v5 = 0;
    }
    CImmersiveOpenWithUI::_SetLayout(this, v5);
    CoTaskMemFree(spszHeadText._psz);
  }
  return (unsigned int)Instance;
}
