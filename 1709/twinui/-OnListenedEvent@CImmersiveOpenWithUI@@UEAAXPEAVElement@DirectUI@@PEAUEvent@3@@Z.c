/*
 * XREFs of ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18027BEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18016ECD0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x1802786D0 (--$FindInPCButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??$OptionButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x180278A34 (--$OptionButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_45269dd3d52cd93d1465bcb062089639___ @ 0x180278D30 (CSimpleHashTable_DirectUI--Element_____ptr64_CImmersiveOpenWithUI--ElementData______ea_180278D30.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x180279504 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x1802798D0 (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18027ABDC (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18027B2C4 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x18027CCE4 (-SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18027CD44 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180280050 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x1802800D0 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x1802814AC (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180281770 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x180281A54 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180471F4C (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x180472118 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::OnListenedEvent(
        CImmersiveOpenWithUI *this,
        DirectUI::Element *__formal,
        IApplicationView *const *pEvent)
{
  AppItemList *v5; // rcx
  enum DirectUI::CheckedStateFlags CheckedState; // eax
  bool v7; // bl
  char v8; // r14
  int v9; // edx
  __int64 v10; // r14
  __int64 v11; // rax
  HINSTANCE__ *v12; // r9
  AppItemList *m_defaultApp; // rcx
  DirectUI::RichText *m_callingAppUrlText; // rdx
  unsigned __int16 ID; // bx
  TileActivatedEvent *tileActivatedEvent; // [rsp+20h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > v17; // [rsp+28h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszText; // [rsp+40h] [rbp-20h] BYREF
  CImmersiveOpenWithUI::ElementData *elementData; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int dwDeferCookie; // [rsp+A8h] [rbp+48h] BYREF

  if ( *((_DWORD *)pEvent + 5) == 2 )
  {
    if ( ((unsigned int (__fastcall *)(AppItemList *, IApplicationView *const *, TileActivatedEvent **))this->_peRecommendedApps->OnPropertyChanging)(
           this->_peRecommendedApps,
           pEvent,
           &tileActivatedEvent) )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy> *)&this->m_url._cchStringData,
                  pEvent,
                  &elementData) < 0 )
      {
LABEL_47:
        *((_BYTE *)pEvent + 16) = 1;
        return;
      }
      CImmersiveOpenWithUI::SetSelectedTile((CImmersiveOpenWithUI *)((char *)this - 48), *(DirectUI::Element **)pEvent);
LABEL_5:
      CImmersiveOpenWithUI::InvokeSelected((CImmersiveOpenWithUI *)((char *)this - 48), elementData);
      goto LABEL_47;
    }
    elementData = (CImmersiveOpenWithUI::ElementData *)AppItemListContainer::SelectionChange;
    if ( operator==((UID *(__fastcall *const *)(UID *))&elementData, (const UID *)pEvent + 1) )
    {
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 48),
        *((DirectUI::Element **)pEvent + 5));
      goto LABEL_47;
    }
    elementData = (CImmersiveOpenWithUI::ElementData *)DirectUI::TouchButton::Click;
    if ( !operator==((const UID *)pEvent + 1, (UID *(__fastcall *const *)(UID *))&elementData) )
      return;
    v5 = (AppItemList *)*pEvent;
    if ( *pEvent == (IApplicationView *const)this->m_appUrlDefaultBrowser )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy> *)&this->m_url._cchStringData,
                  (IApplicationView *const *)&this->m_defaultApp,
                  &elementData) < 0 )
        return;
      goto LABEL_5;
    }
    if ( v5 != this->m_appUrlApps )
    {
      ID = DirectUI::Element::GetID(v5);
      if ( ID != (unsigned __int16)StrToID(L"FindInPCButton") )
        return;
      OpenWithTelemetry::FindInPCButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
        (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spFolderView,
        (const _GUID *)&this->_telemetryActivity.StopActivity);
      (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>_vtbl *))this->QueryInterface
       + 36))(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>::IImmersiveOpenWithUI::IUnknown::__vftable);
      CImmersiveOpenWithUI::_OnFindInPC((CImmersiveOpenWithUI *)((char *)this - 48));
      CImmersiveOpenWithUI::ClearRecentlyInstalled((CImmersiveOpenWithUI *)((char *)this - 48));
      CImmersiveOpenWithUI::_OnClose(
        (CImmersiveOpenWithUI *)((char *)this - 48),
        OW_CLOSE_BROWSE_CLICKED,
        OW_MSFT_FEATURED_NO_FEATURED_APP,
        0LL);
      goto LABEL_47;
    }
    OpenWithTelemetry::OptionButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spFolderView,
      (const _GUID *)&this->_telemetryActivity.StopActivity);
    (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>_vtbl *, unsigned int *))this->QueryInterface
     + 44))(
      this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>::IImmersiveOpenWithUI::IUnknown::__vftable,
      &dwDeferCookie);
    if ( HIDWORD(this->_spszTypeId._cchStringDataCapacity) )
      HIDWORD(this->_spszDefaultProgId._pszStringData) |= 8u;
    CheckedState = DirectUI::TouchCheckBox::GetCheckedState((DirectUI::TouchCheckBox *)this->m_msftFeaturedApp);
    v7 = CheckedState == CSF_Checked;
    v8 = 0;
    if ( (BYTE4(this->_spszDefaultProgId._pszStringData) & 0x41) != 0 )
    {
      if ( ((__int64)this->_spListener._pselcbOwner & 0x40) == 0 )
      {
        HIDWORD(this->_spszDefaultProgId._pszStringData) |= 2u;
        if ( CheckedState != CSF_Checked )
          v7 = ((__int64)this->_spListener._pselcbOwner & 4) != 0;
        memset(&v17, 0, sizeof(v17));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
        v17._cchStringData = -1LL;
        v17._cchStringDataCapacity = -1LL;
        if ( CImmersiveOpenWithUI::_GetCheckBoxText((CImmersiveOpenWithUI *)((char *)this - 48), &v17._pszStringData) >= 0 )
          DUI_SetElementTextAndAccName(this->m_msftFeaturedApp, v17._pszStringData, 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
      }
      if ( (BYTE4(this->_spszDefaultProgId._pszStringData) & 1) != 0 )
      {
        LOBYTE(elementData) = 0;
        v9 = 1;
        if ( *(_QWORD *)&this->m_defaultAppCount )
        {
          v10 = 0LL;
          do
          {
            if ( (unsigned int)v10 >= HIDWORD(this->m_url._cchStringData) )
              break;
            v11 = *(_QWORD *)&this->m_defaultAppCount;
            if ( *(_DWORD *)(v11 + 24 * v10) == 1 )
              v9 = CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_45269dd3d52cd93d1465bcb062089639___(
                     (const CImmersiveOpenWithUI::OnListenedEvent::__l47::<lambda_45269dd3d52cd93d1465bcb062089639> *)&elementData,
                     (DirectUI::Element **)(v11 + 8 + 24 * v10),
                     (CImmersiveOpenWithUI::ElementData **)(v11 + 16 + 24 * v10));
            v10 = (unsigned int)(v10 + 1);
          }
          while ( v9 );
        }
        v8 = 1;
      }
      HIDWORD(this->_spszDefaultProgId._pszStringData) &= 0xFFFFFFBE;
      memset(&spszText, 0, sizeof(spszText));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszText);
      spszText._cchStringData = -1LL;
      spszText._cchStringDataCapacity = -1LL;
      if ( CImmersiveOpenWithUI::_GetHeadText((CImmersiveOpenWithUI *)((char *)this - 48), &spszText._pszStringData) >= 0 )
        DUI_SetDescendentElementTextAndAccName(
          (DirectUI::Element *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable,
          L"HeadText",
          spszText._pszStringData,
          v12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszText);
    }
    CImmersiveOpenWithUI::_SetLayout((CImmersiveOpenWithUI *)((char *)this - 48), v7);
    m_defaultApp = this->m_defaultApp;
    if ( m_defaultApp )
    {
      m_defaultApp->SetKeyFocus(m_defaultApp);
LABEL_44:
      (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>_vtbl *, _QWORD))this->QueryInterface
       + 45))(
        this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>::IImmersiveOpenWithUI::IUnknown::__vftable,
        dwDeferCookie);
      goto LABEL_47;
    }
    if ( v8 )
    {
      if ( LODWORD(this->_spszTypeId._pszStringData) )
      {
        m_callingAppUrlText = this->m_callingAppUrlText;
LABEL_43:
        CImmersiveOpenWithUI::SetFocusToFirstItem(0LL, (AppItemList *)m_callingAppUrlText);
        goto LABEL_44;
      }
      if ( LODWORD(this->_spszTypeId._cchStringDataCapacity) )
      {
        m_callingAppUrlText = (DirectUI::RichText *)this->m_appUrlDefaultBrowserSeparator;
        goto LABEL_43;
      }
    }
    if ( (BYTE4(this->_spszDefaultProgId._pszStringData) & 8) == 0 || !HIDWORD(this->_spszTypeId._cchStringDataCapacity) )
      goto LABEL_44;
    m_callingAppUrlText = (DirectUI::RichText *)this->m_otherAppsSeparator;
    goto LABEL_43;
  }
}
