/*
 * XREFs of ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x1803B1054
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803B0D1C (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803B0EB8 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009F670 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180121228 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x180413324 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

void __fastcall SharingUI::_UpdateAccName(SharingUI *this)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  const wchar_t *v11; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszContentAccName; // [rsp+20h] [rbp-20h] BYREF
  CValuePtr spvContentString; // [rsp+50h] [rbp+10h] BYREF

  memset(&spszContentAccName, 0, sizeof(spszContentAccName));
  v2 = StrToID(L"eMainView");
  if ( this->_peCurrent == DirectUI::Element::FindDescendent(this, v2) )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                &spszContentAccName,
                (HMODULE)&CLSID_OpenControlPanel,
                0xAA2u,
                this->_itemDescriptor.pszAccName) >= 0 )
    {
      v3 = StrToID(L"eInlineErrorText");
      Descendent = DirectUI::Element::FindDescendent(this->_peCurrentContent, v3);
      if ( Descendent )
      {
        spvContentString._pv = 0LL;
        ContentString = DirectUI::Element::GetContentString(Descendent, &spvContentString._pv);
        if ( ContentString )
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            &spszContentAccName,
            L"\n%s",
            ContentString);
        CValuePtr::Release(&spvContentString);
      }
      v6 = StrToID(L"eSelectorButton");
      v7 = DirectUI::Element::FindDescendent(this->_peCurrent, v6);
      DUI_SetElementStringProperty(v7, DirectUI::Element::AccNameProp, spszContentAccName._pszStringData, 0LL);
    }
  }
  else
  {
    v8 = StrToID(L"eGeneralError");
    if ( this->_peCurrent == DirectUI::Element::FindDescendent(this, v8) )
    {
      spvContentString._pv = 0LL;
      v9 = StrToID(L"eGeneralErrorText");
      v10 = DirectUI::Element::FindDescendent(this->_peCurrent, v9);
      v11 = DirectUI::Element::GetContentString(v10, &spvContentString._pv);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &spszContentAccName,
                  v11,
                  0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        DUI_SetElementStringProperty(
          this->_peCurrent,
          DirectUI::Element::AccNameProp,
          spszContentAccName._pszStringData,
          0LL);
      CValuePtr::Release(&spvContentString);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszContentAccName);
}
