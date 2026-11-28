/*
 * XREFs of ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x1802749D4
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026E650 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802735DC (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18026C378 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18026C3FC (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180413170 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18041FFB8 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CImmersiveOpenWithUI::_SetLayout(
        CImmersiveOpenWithUI *this,
        bool fCheckboxChecked,
        __int64 a3,
        HINSTANCE__ *a4)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  HINSTANCE__ *v8; // r9
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  DirectUI::Element *v11; // rsi
  DirectUI::RichText *m_defaultAppText; // rcx
  int v13; // edx
  DirectUI::RichText *m_msftFeaturedAppText; // rcx
  int v15; // edx
  DirectUI::RichText *m_callingAppUrlText; // rcx
  int v17; // edx
  DirectUI::RichText *m_otherAppsText; // rcx
  int v19; // edx
  IMMERSIVE_OPENWITH_LAYOUT_FLAGS openwithlayout; // eax
  HINSTANCE__ *v21; // r9
  IMMERSIVE_OPENWITH_LAYOUT_FLAGS v22; // eax
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  DirectUI::Element *v25; // rsi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszText; // [rsp+20h] [rbp-20h] BYREF

  if ( (this->_openwithlayout & 1) != 0 )
  {
    if ( this->_szNoOpenMsg[0] )
    {
      DUI_SetDescendentElementTextAndAccName(this->_peRoot, L"WarningMessage", this->_szNoOpenMsg, a4);
      DUI_SetDescendentElementFontSizeForScaleFactor(this->_peRoot, L"WarningMessage", this->m_scaleFactor);
    }
    v6 = StrToID(L"WarningMessage");
    Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v6);
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    memset(&spszText, 0, sizeof(spszText));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszText);
    spszText._cchStringData = -1LL;
    spszText._cchStringDataCapacity = -1LL;
    if ( SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 3208, &spszText._pszStringData) >= 0 )
      DUI_SetDescendentElementTextAndAccName(this->_peOptionBtn, L"OptionsButtonText", spszText._pszStringData, v8);
    DirectUI::Element::SetVisible(this->_peOptionBtn, 1);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszText);
  }
  else
  {
    v9 = StrToID(L"WarningMessage");
    v10 = DirectUI::Element::FindDescendent(this->_peRoot, v9);
    v11 = v10;
    if ( v10 )
    {
      DirectUI::Element::SetVisible(v10, 0);
      DirectUI::Element::SetLayoutPos(v11, -3);
    }
    m_defaultAppText = this->m_defaultAppText;
    if ( (this->_openwithlayout & 0x100) != 0 )
    {
      DirectUI::Element::SetVisible(m_defaultAppText, 1);
      DirectUI::Element::SetLayoutPos(this->m_defaultAppText, 1);
      DUI_SetElementFontSizeForScaleFactor(this->m_defaultAppText, this->m_scaleFactor);
      DirectUI::Element::SetVisible(this->m_defaultAppSeparator, 1);
      DirectUI::Element::SetLayoutPos(this->m_defaultAppSeparator, 1);
      DirectUI::Element::SetVisible(this->m_defaultApp, 1);
      v13 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(m_defaultAppText, 0);
      DirectUI::Element::SetLayoutPos(this->m_defaultAppText, -3);
      DirectUI::Element::SetVisible(this->m_defaultAppSeparator, 0);
      DirectUI::Element::SetLayoutPos(this->m_defaultAppSeparator, -3);
      DirectUI::Element::SetVisible(this->m_defaultApp, 0);
      v13 = -3;
    }
    DirectUI::Element::SetLayoutPos(this->m_defaultApp, v13);
    m_msftFeaturedAppText = this->m_msftFeaturedAppText;
    if ( (this->_openwithlayout & 0x200) != 0 )
    {
      DirectUI::Element::SetVisible(m_msftFeaturedAppText, 1);
      DirectUI::Element::SetLayoutPos(this->m_msftFeaturedAppText, 1);
      DUI_SetElementFontSizeForScaleFactor(this->m_msftFeaturedAppText, this->m_scaleFactor);
      DirectUI::Element::SetVisible(this->m_msftFeaturedAppSeparator, 1);
      DirectUI::Element::SetLayoutPos(this->m_msftFeaturedAppSeparator, 1);
      DirectUI::Element::SetVisible(this->m_msftFeaturedApp, 1);
      v15 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(m_msftFeaturedAppText, 0);
      DirectUI::Element::SetLayoutPos(this->m_msftFeaturedAppText, -3);
      DirectUI::Element::SetVisible(this->m_msftFeaturedAppSeparator, 0);
      DirectUI::Element::SetLayoutPos(this->m_msftFeaturedAppSeparator, -3);
      DirectUI::Element::SetVisible(this->m_msftFeaturedApp, 0);
      v15 = -3;
    }
    DirectUI::Element::SetLayoutPos(this->m_msftFeaturedApp, v15);
    if ( (this->_openwithlayout & 0x400) != 0 )
    {
      if ( (this->_openwithflags & 0x810) == 0x810 )
      {
        DirectUI::Element::SetVisible(this->m_callingAppUrlOthersText, 1);
        DirectUI::Element::SetLayoutPos(this->m_callingAppUrlOthersText, 1);
        DUI_SetElementFontSizeForScaleFactor(this->m_callingAppUrlOthersText, this->m_scaleFactor);
        DirectUI::Element::SetVisible(this->m_callingAppUrlText, 1);
        DirectUI::Element::SetLayoutPos(this->m_callingAppUrlText, 1);
        m_callingAppUrlText = this->m_callingAppUrlText;
      }
      else
      {
        DirectUI::Element::SetVisible(this->m_appUrlAppsText, 1);
        DirectUI::Element::SetLayoutPos(this->m_appUrlAppsText, 1);
        DUI_SetElementFontSizeForScaleFactor(this->m_appUrlAppsText, this->m_scaleFactor);
        DirectUI::Element::SetVisible(this->m_appUrlDefaultBrowserText, 1);
        DirectUI::Element::SetLayoutPos(this->m_appUrlDefaultBrowserText, 1);
        m_callingAppUrlText = this->m_appUrlDefaultBrowserText;
      }
      DUI_SetElementFontSizeForScaleFactor(m_callingAppUrlText, this->m_scaleFactor);
      DirectUI::Element::SetVisible(this->m_appUrlAppsSeparator, 1);
      DirectUI::Element::SetLayoutPos(this->m_appUrlAppsSeparator, 1);
      DirectUI::Element::SetVisible(this->m_appUrlApps, 1);
      DirectUI::Element::SetLayoutPos(this->m_appUrlApps, 1);
      DirectUI::Element::SetVisible(this->m_appUrlDefaultBrowserSeparator, 1);
      DirectUI::Element::SetLayoutPos(this->m_appUrlDefaultBrowserSeparator, 1);
      DirectUI::Element::SetVisible(this->m_appUrlDefaultBrowser, 1);
      v17 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(this->m_appUrlAppsText, 0);
      DirectUI::Element::SetLayoutPos(this->m_appUrlAppsText, -3);
      DirectUI::Element::SetVisible(this->m_appUrlAppsSeparator, 0);
      DirectUI::Element::SetLayoutPos(this->m_appUrlAppsSeparator, -3);
      DirectUI::Element::SetVisible(this->m_appUrlApps, 0);
      DirectUI::Element::SetLayoutPos(this->m_appUrlApps, -3);
      DirectUI::Element::SetVisible(this->m_appUrlDefaultBrowserText, 0);
      DirectUI::Element::SetLayoutPos(this->m_appUrlDefaultBrowserText, -3);
      DirectUI::Element::SetVisible(this->m_appUrlDefaultBrowserSeparator, 0);
      DirectUI::Element::SetLayoutPos(this->m_appUrlDefaultBrowserSeparator, -3);
      DirectUI::Element::SetVisible(this->m_appUrlDefaultBrowser, 0);
      v17 = -3;
    }
    DirectUI::Element::SetLayoutPos(this->m_appUrlDefaultBrowser, v17);
    m_otherAppsText = this->m_otherAppsText;
    if ( (this->_openwithlayout & 0x300) != 0 )
    {
      DirectUI::Element::SetVisible(m_otherAppsText, 1);
      DirectUI::Element::SetLayoutPos(this->m_otherAppsText, 1);
      DirectUI::Element::SetVisible(this->m_otherAppsSeparator, 1);
      v19 = 1;
    }
    else
    {
      DirectUI::Element::SetVisible(m_otherAppsText, 0);
      DirectUI::Element::SetLayoutPos(this->m_otherAppsText, -3);
      DirectUI::Element::SetVisible(this->m_otherAppsSeparator, 0);
      v19 = -3;
    }
    DirectUI::Element::SetLayoutPos(this->m_otherAppsSeparator, v19);
    openwithlayout = this->_openwithlayout;
    if ( (openwithlayout & 0x18) != 0 )
    {
      DirectUI::Element::SetVisible(this->_peOptionBtn, 0);
      DirectUI::Element::SetLayoutPos(this->_peOptionBtn, -3);
    }
    else if ( (openwithlayout & 4) != 0 )
    {
      DirectUI::Element::SetVisible(this->_peOptionBtn, 1);
    }
    else if ( (openwithlayout & 0x40) != 0 && (this->_openwithflags & 8) == 0 && !this->_spCStoreAssocHandler.ptr_ )
    {
      memset(&spszText, 0, sizeof(spszText));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszText);
      spszText._cchStringData = -1LL;
      spszText._cchStringDataCapacity = -1LL;
      if ( SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 3103, &spszText._pszStringData) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(this->_peOptionBtn, L"OptionsButtonText", spszText._pszStringData, v21);
        DirectUI::Element::SetVisible(this->_peOptionBtn, 1);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszText);
    }
    v22 = this->_openwithlayout;
    if ( (v22 & 8) != 0 )
    {
      if ( this->_cOtherAppCount )
      {
        DirectUI::Element::SetVisible(this->_peOtherApps, 1);
        DirectUI::Element::SetLayoutPos(this->_peOtherApps, 1);
        v22 = this->_openwithlayout;
      }
      if ( (v22 & 0x10) == 0 )
      {
        v23 = StrToID(L"FindInPCButton");
        v24 = DirectUI::Element::FindDescendent(this->_peRoot, v23);
        v25 = v24;
        if ( v24 )
        {
          DirectUI::Element::SetVisible(v24, 1);
          DirectUI::Element::SetLayoutPos(v25, 1);
          DUI_SetElementFontSizeForScaleFactor(v25, this->m_scaleFactor);
        }
      }
    }
    if ( (this->_openwithlayout & 2) != 0 )
    {
      DirectUI::Element::SetVisible(this->_peCheckBox, 1);
      DirectUI::TouchCheckBox::SetCheckedState(this->_peCheckBox, (enum DirectUI::CheckedStateFlags)fCheckboxChecked);
      DirectUI::Element::SetLayoutPos(this->_peCheckBox, 1);
    }
  }
}
