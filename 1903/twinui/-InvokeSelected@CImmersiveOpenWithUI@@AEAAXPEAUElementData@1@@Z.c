/*
 * XREFs of ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18026D8F4
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026E650 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18026BB7C (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18026DD08 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18026DEA8 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180270438 (-TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x180270744 (-_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z.c)
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180273EE4 (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180275288 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180275398 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::InvokeSelected(
        CImmersiveOpenWithUI *this,
        CImmersiveOpenWithUI::ElementData *elementData)
{
  _GUID *p_m_Id; // rsi
  wil::details::static_lazy<OpenWithTelemetry> *v5; // rcx
  wchar_t *pszStringData; // rbx
  OpenWithTelemetry *v7; // rcx
  CImmersiveOpenWithUI::OPENWITH_MSFT_FEATURED_ACTION v8; // ebp
  CImmersiveOpenWithUI::OPENWITH_CLOSE_REASON v9; // esi
  IMMERSIVE_OPENWITH_FLAGS openwithflags; // eax
  IShellItemArray *ptr; // rbx
  const _GUID *v12; // r8
  Microsoft::WRL::ComPtr<IDataObject> dataObj; // [rsp+50h] [rbp+8h] BYREF

  p_m_Id = &this->_telemetryActivity.m_pActivityData->m_Id;
  if ( OpenWithTelemetry::IsEnabled((unsigned __int8)this, (unsigned __int64)elementData) )
  {
    pszStringData = this->_spszTypeId._pszStringData;
    wil::details::static_lazy<OpenWithTelemetry>::get(
      v5,
      lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
    OpenWithTelemetry::TileInvoked_(v7, pszStringData, p_m_Id);
  }
  this->_spPopupWindow.ptr_->HideAndKeepActivation(this->_spPopupWindow.ptr_);
  v8 = OW_MSFT_FEATURED_NO_FEATURED_APP;
  if ( DirectUI::Element::IsDescendent(this->_peRecommendedApps, this->m_selectedTile) )
  {
    v9 = OW_CLOSE_RECOMMENDED_TILE_SELECTED;
  }
  else if ( DirectUI::Element::IsDescendent(this->m_defaultApp, this->m_selectedTile) )
  {
    v9 = OW_CLOSE_DEFAULT_TILE_SELECTED;
  }
  else if ( DirectUI::Element::IsDescendent(this->m_msftFeaturedApp, this->m_selectedTile) )
  {
    v9 = OW_CLOSE_MSFT_FEATURED_TILE_SELECTED;
  }
  else if ( DirectUI::Element::IsDescendent(this->m_appUrlApps, this->m_selectedTile) )
  {
    v9 = OW_CLOSE_APPURL_APP_SELECTED;
  }
  else
  {
    v9 = OW_CLOSE_OTHER_TILE_SELECTED;
    if ( DirectUI::Element::IsDescendent(this->m_appUrlDefaultBrowser, this->m_selectedTile) )
      v9 = OW_CLOSE_APPURL_BROWSER_SELECTED;
  }
  if ( CImmersiveOpenWithUI::IsStoreTile(this->m_selectedTile) )
    v9 = OW_CLOSE_STORE_TILE_SELECTED;
  if ( CImmersiveOpenWithUI::_AllowMakeDefault(
         this,
         (CImmersiveOpenWithUI::OPENWITH_STORETILE)(v9 == OW_CLOSE_STORE_TILE_SELECTED)) )
  {
    CImmersiveOpenWithUI::_MakeDefault(this, this->m_selectedTile);
    if ( v9 != OW_CLOSE_DEFAULT_TILE_SELECTED )
      this->_fMakeDefault = 1;
  }
  if ( this->m_hasMSFTFeaturedHandler )
    v8 = ((unsigned __int8)~LOBYTE(elementData->appCategories) >> 1) & 1;
  CImmersiveOpenWithUI::ClearRecentlyInstalled(this);
  openwithflags = this->_openwithflags;
  this->_fUserInvokedTile = 1;
  if ( ((openwithflags & 4) == 0 || v9 == OW_CLOSE_STORE_TILE_SELECTED)
    && (v9 != OW_CLOSE_APPURL_BROWSER_SELECTED || (openwithflags & 0x800) == 0) )
  {
    dataObj.ptr_ = 0LL;
    ptr = this->_items.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dataObj);
    if ( ptr->BindToHandler(
           ptr,
           0LL,
           &BHID_DataObject,
           &GUID_0000010e_0000_0000_c000_000000000046,
           (void **)&dataObj.ptr_) >= 0 )
    {
      IUnknown_SetSite(
        elementData->spAssocHandler.ptr_,
        &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
      CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(this, &elementData->spAssocHandler);
      elementData->spAssocHandler.ptr_->Invoke(elementData->spAssocHandler.ptr_, dataObj.ptr_);
      IUnknown_SetSite(elementData->spAssocHandler.ptr_, 0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveOpenWithUI_InvokeApp, v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dataObj);
  }
  CImmersiveOpenWithUI::_OnClose(this, v9, v8, elementData->spAssocHandler.ptr_);
}
