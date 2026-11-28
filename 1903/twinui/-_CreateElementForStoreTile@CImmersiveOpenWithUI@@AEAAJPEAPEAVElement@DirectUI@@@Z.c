/*
 * XREFs of ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802716E0
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x1802725BC (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A3B84 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z @ 0x18026C3FC (-DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z.c)
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x18026D390 (-GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z.c)
 *     ?SetHintAppInfo@CStoreHandler@@QEAAJPEBG0@Z @ 0x18026F718 (-SetHintAppInfo@CStoreHandler@@QEAAJPEBG0@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180423E88 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateElementForStoreTile(
        CImmersiveOpenWithUI *this,
        DirectUI::Element **ppe)
{
  int v4; // ebx
  CStoreHandler *ptr; // rax
  IAssociationElement *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rsi
  IMMERSIVE_OPENWITH_LAYOUT_FLAGS openwithlayout; // ebx
  unsigned __int16 v10; // r8
  HRESULT UIName; // eax
  void **ppv; // [rsp+20h] [rbp-40h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTileText; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppID; // [rsp+48h] [rbp-18h] BYREF
  DirectUI::Element *pe; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsiApp; // [rsp+A8h] [rbp+48h] BYREF
  const wchar_t *pszHintAppDisplayName; // [rsp+B0h] [rbp+50h] BYREF

  *ppe = 0LL;
  pe = 0LL;
  pszHintAppDisplayName = 0LL;
  v4 = -2147467259;
  spsiApp.ptr_ = 0LL;
  if ( ((int)Windows::Internal::String::GetLpcwstr(&this->_strHintAppDisplayName, &pszHintAppDisplayName) < 0
     || (int)Windows::Internal::String::GetLpcwstr(&this->_strHintAppPackageFamilyName, (const wchar_t **)&spsiApp) < 0)
    && this->_fEmptyExt )
  {
    goto LABEL_19;
  }
  if ( (this->_openwithlayout & 0x20) != 0 )
  {
    v4 = CStoreHandler::SetHintAppInfo(
           this->_spCStoreAssocHandler.ptr_,
           pszHintAppDisplayName,
           (const wchar_t *)spsiApp.ptr_);
    if ( v4 < 0 )
      goto LABEL_19;
  }
  ptr = this->_spCStoreAssocHandler.ptr_;
  memset(&spszAppID, 0, sizeof(spszAppID));
  v6 = ptr->_spAssocElement.ptr_;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppID);
  spszAppID._cchStringData = -1LL;
  spszAppID._cchStringDataCapacity = -1LL;
  v4 = v6->QueryString(v6, AQS_APPID, 0LL, &spszAppID._pszStringData);
  if ( v4 >= 0 )
  {
    spsiApp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiApp);
    v4 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           spszAppID._pszStringData,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)&spsiApp.ptr_);
    if ( v4 >= 0 )
    {
      v4 = this->_spTileFactory.ptr_->CreateElementForItem(
             this->_spTileFactory.ptr_,
             spsiApp.ptr_,
             TILE_STYLE_OPENWITH,
             &pe);
      if ( v4 >= 0 )
      {
        DirectUI::Element::SetID(pe, L"StoreTile");
        v7 = StrToID(L"DisplayName");
        Descendent = DirectUI::Element::FindDescendent(pe, v7);
        if ( Descendent )
        {
          openwithlayout = this->_openwithlayout;
          memset(&spszTileText, 0, sizeof(spszTileText));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTileText);
          spszTileText._cchStringData = -1LL;
          spszTileText._cchStringDataCapacity = -1LL;
          if ( (openwithlayout & 0x20) != 0 )
            UIName = CStoreHandler::GetUIName(this->_spCStoreAssocHandler.ptr_, &spszTileText._pszStringData, v10);
          else
            UIName = TResourceStringAllocCopyEx<unsigned short *>(
                       (HINSTANCE__ *)&CLSID_OpenControlPanel,
                       0xC2Fu,
                       v10,
                       ResourceStringAllocCopyExCoAlloc,
                       ppv,
                       &spszTileText._pszStringData);
          v4 = UIName;
          if ( UIName >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, spszTileText._pszStringData);
            DirectUI::Element::SetAccName(pe, spszTileText._pszStringData);
            DUI_SetElementFontSizeForScaleFactor(Descendent, this->m_scaleFactor);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTileText);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiApp);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppID);
  if ( v4 < 0 )
  {
LABEL_19:
    if ( pe )
      DirectUI::Element::Destroy(pe, 1);
  }
  else
  {
    *ppe = pe;
  }
  return (unsigned int)v4;
}
