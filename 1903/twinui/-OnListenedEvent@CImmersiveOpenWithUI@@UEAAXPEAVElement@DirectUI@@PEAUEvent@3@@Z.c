/*
 * XREFs of ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026E650
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180120874 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x18026A68C (--$FindInPCButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??$OptionButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x18026AA88 (--$OptionButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ef65a3d10de68b24b046868853482669___ @ 0x18026ABF0 (CSimpleHashTable_DirectUI--Element___CImmersiveOpenWithUI--ElementData___CDefaultHa_ea_18026ABF0.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x18026B4BC (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18026BB7C (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18026C378 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18026D0E0 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18026D8F4 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x18026F6B0 (-SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18026F75C (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180272D94 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180272E1C (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18027446C (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x1802746DC (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x1802749D4 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180413170 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1804133A8 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::OnListenedEvent(
        CImmersiveOpenWithUI *this,
        DirectUI::Element *__formal,
        DirectUI::Event *pEvent)
{
  AppItemList *peTarget; // rcx
  Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider> >_vtbl *v6; // rcx
  bool v7; // zf
  char v8; // r15
  int cchStringData_high; // eax
  bool v10; // r14
  int v11; // edx
  unsigned int v12; // ebx
  __int64 v13; // rax
  CImmersiveOpenWithUI *v14; // rbx
  HINSTANCE__ *v15; // r9
  AppItemList *m_defaultApp; // rcx
  DirectUI::RichText *m_callingAppUrlText; // rdx
  unsigned __int16 ID; // bx
  TileActivatedEvent *tileActivatedEvent; // [rsp+20h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > v20; // [rsp+28h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszText; // [rsp+40h] [rbp-20h] BYREF
  CImmersiveOpenWithUI::ElementData *elementData; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int dwDeferCookie; // [rsp+B8h] [rbp+58h] BYREF

  if ( pEvent->nStage == 2 )
  {
    if ( ((unsigned int (__fastcall *)(AppItemList *, DirectUI::Event *, TileActivatedEvent **))this->_peRecommendedApps->OnPropertyChanging)(
           this->_peRecommendedApps,
           pEvent,
           &tileActivatedEvent) )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy> *)&this->m_url._cchStringData,
                  &pEvent->peTarget,
                  (CRawTouchProcessor::DeviceInfo **)&elementData) < 0 )
      {
LABEL_48:
        pEvent->fHandled = 1;
        return;
      }
      CImmersiveOpenWithUI::SetSelectedTile((CImmersiveOpenWithUI *)((char *)this - 48), pEvent->peTarget);
LABEL_5:
      CImmersiveOpenWithUI::InvokeSelected((CImmersiveOpenWithUI *)((char *)this - 48), elementData);
      goto LABEL_48;
    }
    elementData = (CImmersiveOpenWithUI::ElementData *)AppItemListContainer::SelectionChange;
    if ( operator==((UID *(__fastcall *const *)(UID *))&elementData, &pEvent->uidType) )
    {
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 48),
        (DirectUI::Element *)pEvent[1].uidType._address);
      goto LABEL_48;
    }
    elementData = (CImmersiveOpenWithUI::ElementData *)DirectUI::TouchButton::Click;
    if ( !operator==(&pEvent->uidType, (UID *(__fastcall *const *)(UID *))&elementData) )
      return;
    peTarget = (AppItemList *)pEvent->peTarget;
    if ( pEvent->peTarget == this->m_appUrlDefaultBrowser )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy> *)&this->m_url._cchStringData,
                  &this->m_defaultApp,
                  (CRawTouchProcessor::DeviceInfo **)&elementData) < 0 )
        return;
      goto LABEL_5;
    }
    if ( peTarget != this->m_appUrlApps )
    {
      ID = DirectUI::Element::GetID(peTarget);
      if ( ID != (unsigned __int16)StrToID(L"FindInPCButton") )
        return;
      OpenWithTelemetry::FindInPCButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
        (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spFolderView,
        (const _GUID *)&this->_telemetryActivity.StopActivity);
      (*((void (__fastcall **)(Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider> >_vtbl *))this->QueryInterface
       + 36))(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>::IImmersiveOpenWithUI::IUnknown::__vftable);
      CImmersiveOpenWithUI::_OnFindInPC((CImmersiveOpenWithUI *)((char *)this - 48));
      CImmersiveOpenWithUI::ClearRecentlyInstalled((CImmersiveOpenWithUI *)((char *)this - 48));
      CImmersiveOpenWithUI::_OnClose(
        (CImmersiveOpenWithUI *)((char *)this - 48),
        OW_CLOSE_BROWSE_CLICKED,
        OW_MSFT_FEATURED_NO_FEATURED_APP,
        0LL);
      goto LABEL_48;
    }
    OpenWithTelemetry::OptionButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spFolderView,
      (const _GUID *)&this->_telemetryActivity.StopActivity);
    v6 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>::IImmersiveOpenWithUI::IUnknown::__vftable;
    dwDeferCookie = 0;
    (*((void (__fastcall **)(Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider> >_vtbl *, unsigned int *))v6->QueryInterface
     + 44))(
      v6,
      &dwDeferCookie);
    if ( HIDWORD(this->_spszTypeId._cchStringDataCapacity) )
      HIDWORD(this->_spszDefaultProgId._cchStringData) |= 8u;
    v7 = DirectUI::TouchCheckBox::GetCheckedState((DirectUI::TouchCheckBox *)this->m_msftFeaturedApp) == CSF_Checked;
    v8 = 0;
    cchStringData_high = HIDWORD(this->_spszDefaultProgId._cchStringData);
    v10 = v7;
    if ( (cchStringData_high & 0x41) != 0 )
    {
      if ( ((__int64)this->_spListener._pselcbOwner & 0x40) == 0 )
      {
        HIDWORD(this->_spszDefaultProgId._cchStringData) = cchStringData_high | 2;
        if ( !v7 )
          v10 = ((__int64)this->_spListener._pselcbOwner & 4) != 0;
        memset(&v20, 0, sizeof(v20));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
        v20._cchStringData = -1LL;
        v20._cchStringDataCapacity = -1LL;
        if ( CImmersiveOpenWithUI::_GetCheckBoxText((CImmersiveOpenWithUI *)((char *)this - 48), &v20._pszStringData) >= 0 )
          DUI_SetElementTextAndAccName(this->m_msftFeaturedApp, v20._pszStringData, 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
        cchStringData_high = HIDWORD(this->_spszDefaultProgId._cchStringData);
      }
      if ( (cchStringData_high & 1) != 0 )
      {
        v11 = 1;
        LOBYTE(elementData) = 0;
        if ( *(_QWORD *)&this->m_defaultAppCount )
        {
          v12 = 0;
          do
          {
            if ( v12 >= HIDWORD(this->m_url._cchStringData) )
              break;
            v13 = *(_QWORD *)&this->m_defaultAppCount;
            if ( *(_DWORD *)(v13 + 24LL * v12) == 1 )
              v11 = CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ef65a3d10de68b24b046868853482669___(
                      (const CImmersiveOpenWithUI::OnListenedEvent::__l47::<lambda_ef65a3d10de68b24b046868853482669> *)&elementData,
                      (DirectUI::Element **)(v13 + 8 + 24LL * v12),
                      (CImmersiveOpenWithUI::ElementData **)(v13 + 16 + 24LL * v12));
            ++v12;
          }
          while ( v11 );
        }
        v8 = 1;
      }
      HIDWORD(this->_spszDefaultProgId._cchStringData) &= 0xFFFFFFBE;
      memset(&spszText, 0, sizeof(spszText));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszText);
      v14 = (CImmersiveOpenWithUI *)((char *)this - 48);
      spszText._cchStringData = -1LL;
      spszText._cchStringDataCapacity = -1LL;
      if ( CImmersiveOpenWithUI::_GetHeadText((CImmersiveOpenWithUI *)((char *)this - 48), &spszText._pszStringData) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(
          (DirectUI::Element *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable,
          L"HeadText",
          spszText._pszStringData,
          v15);
        DUI_SetDescendentElementFontSizeForScaleFactor(
          (DirectUI::Element *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable,
          L"HeadText",
          *(long double *)&this->_spszDefaultProgId._pszStringData);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszText);
    }
    else
    {
      v14 = (CImmersiveOpenWithUI *)((char *)this - 48);
    }
    CImmersiveOpenWithUI::_SetLayout(v14, v10);
    m_defaultApp = this->m_defaultApp;
    if ( m_defaultApp )
    {
      m_defaultApp->SetKeyFocus(m_defaultApp);
LABEL_45:
      (*((void (__fastcall **)(Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider> >_vtbl *, _QWORD))this->QueryInterface
       + 45))(
        this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IImmersiveOpenWithUI,IServiceProvider> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>::IImmersiveOpenWithUI::IUnknown::__vftable,
        dwDeferCookie);
      goto LABEL_48;
    }
    if ( v8 )
    {
      if ( LODWORD(this->_spszTypeId._pszStringData) )
      {
        m_callingAppUrlText = this->m_callingAppUrlText;
LABEL_44:
        CImmersiveOpenWithUI::SetFocusToFirstItem(0LL, (AppItemList *)m_callingAppUrlText);
        goto LABEL_45;
      }
      if ( LODWORD(this->_spszTypeId._cchStringDataCapacity) )
      {
        m_callingAppUrlText = (DirectUI::RichText *)this->m_appUrlDefaultBrowserSeparator;
        goto LABEL_44;
      }
    }
    if ( (this->_spszDefaultProgId._cchStringData & 0x800000000LL) == 0
      || !HIDWORD(this->_spszTypeId._cchStringDataCapacity) )
    {
      goto LABEL_45;
    }
    m_callingAppUrlText = (DirectUI::RichText *)this->m_otherAppsSeparator;
    goto LABEL_44;
  }
}
