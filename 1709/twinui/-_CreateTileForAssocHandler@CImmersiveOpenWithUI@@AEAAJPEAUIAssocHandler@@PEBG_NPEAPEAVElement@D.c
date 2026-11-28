/*
 * XREFs of ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x18027EDFC
 * Callers:
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x18027F370 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180061884 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E754C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800EDD18 (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x1800F80D0 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x1800F8318 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISimpleTileFactory@@@?$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISimpleTileFactory@@@WRL@Microsoft@@@Details@12@@Z @ 0x180278284 (--$As@UISimpleTileFactory@@@-$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x18027CA10 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 *     ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x18027CB48 (-SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z @ 0x18027D018 (-SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x18027DA98 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x1802802F8 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateTileForAssocHandler(
        CImmersiveOpenWithUI *this,
        IAssocHandler *pAssocHandler,
        const wchar_t *pszName,
        bool isAppUrlBrowser,
        DirectUI::Element **ppElement,
        ISharedBitmap **ppSharedBitmap,
        AppCategories *appCategoryPtr)
{
  ISharedBitmap **v7; // rax
  DirectUI::Element **v8; // r13
  int v13; // r15d
  CImmersiveOpenWithUI *v14; // rcx
  wchar_t *pszStringData; // rbx
  char v16; // al
  HRESULT v17; // eax
  HRESULT v18; // eax
  AppCategories v19; // esi
  wchar_t *v20; // r8
  IAssocHandler_vtbl *v21; // rax
  wchar_t *v22; // rbx
  const wchar_t *FileNameW; // rdi
  const wchar_t *v24; // rax
  CImmersiveOpenWithUI *v25; // rcx
  CImmersiveOpenWithUI *v26; // rcx
  ISharedBitmap **v27; // rcx
  IObjectWithAppUserModelID *ptr; // rax
  Microsoft::WRL::ComPtr<ISharedBitmap> spSharedBitmap; // [rsp+48h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithAppUserModelID> spObjectWithAppUserModelID; // [rsp+50h] [rbp-49h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppUserModelID; // [rsp+58h] [rbp-41h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > progIdString; // [rsp+70h] [rbp-29h] BYREF
  HBITMAP__ *hbmpIcon; // [rsp+88h] [rbp-11h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszApp; // [rsp+90h] [rbp-9h] BYREF
  __int64 v36; // [rsp+A8h] [rbp+Fh]
  void *retaddr; // [rsp+E0h] [rbp+47h]
  DirectUI::Element *pe; // [rsp+E8h] [rbp+4Fh] BYREF

  v7 = ppSharedBitmap;
  v8 = ppElement;
  progIdString._cchStringData = 0LL;
  progIdString._cchStringDataCapacity = 0LL;
  hbmpIcon = 0LL;
  *ppElement = 0LL;
  *v7 = 0LL;
  v13 = -2147467259;
  *appCategoryPtr = 8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&progIdString._cchStringData);
  progIdString._cchStringDataCapacity = -1LL;
  hbmpIcon = (HBITMAP__ *)-1LL;
  CImmersiveOpenWithUI::TryGetProgIdFromHandler(v14, pAssocHandler, (wchar_t **)&progIdString._cchStringData);
  if ( (this->_openwithflags & 8) == 0
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&progIdString._cchStringData)
    || CompareStringOrdinal(this->_spszTypeId._pszStringData, -1, (LPCWCH)progIdString._cchStringData, -1, 1) != 2
    || AssocElementQueryExists(this->_spszTypeId._pszStringData, L"Url Protocol") )
  {
    pe = 0LL;
    progIdString._pszStringData = 0LL;
    memset(&spszAppUserModelID, 0, sizeof(spszAppUserModelID));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszAppUserModelID);
    if ( pAssocHandler->QueryInterface(
           pAssocHandler,
           &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
           (void **)&spszAppUserModelID) >= 0 )
    {
      ppElement = 0LL;
      pszStringData = spszAppUserModelID._pszStringData;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppUserModelID._cchStringData);
      spszAppUserModelID._cchStringDataCapacity = -1LL;
      progIdString._pszStringData = (wchar_t *)-1LL;
      if ( (*(int (__fastcall **)(wchar_t *, unsigned __int64 *))(*(_QWORD *)pszStringData + 32LL))(
             pszStringData,
             &spszAppUserModelID._cchStringData) >= 0 )
      {
        if ( !spszAppUserModelID._cchStringData || (v16 = 1, !*(_WORD *)spszAppUserModelID._cchStringData) )
          v16 = 0;
        if ( v16 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppElement);
          if ( SHCreateItemInKnownFolder(
                 &FOLDERID_AppsFolder,
                 0x4000u,
                 (PCWSTR)spszAppUserModelID._cchStringData,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 (void **)&ppElement) >= 0 )
          {
            v13 = this->_spTileFactory.ptr_->CreateElementForItem(
                    this->_spTileFactory.ptr_,
                    (IShellItem *)ppElement,
                    TILE_STYLE_OPENWITH,
                    &pe);
            if ( v13 >= 0 )
            {
              v17 = CImmersiveOpenWithUI::SetEdpStringFromAppId(
                      this,
                      (const wchar_t *)spszAppUserModelID._cchStringData,
                      pAssocHandler,
                      pe);
              if ( v17 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0x92Eu,
                  "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
                  v17);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppElement);
    }
    spObjectWithAppUserModelID.ptr_ = 0LL;
    if ( v13 >= 0 )
      goto LABEL_24;
    spSharedBitmap.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IItemTileFactory>::As<ISimpleTileFactory>(
                &this->_spTileFactory,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISimpleTileFactory> >)&spSharedBitmap) >= 0 )
    {
      spszApp._pszStringData = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectWithAppUserModelID);
      if ( CImmersiveOpenWithUI::_GetIcon(this, pAssocHandler, (ISharedBitmap **)&spObjectWithAppUserModelID) >= 0 )
        spObjectWithAppUserModelID.ptr_->SetAppID(spObjectWithAppUserModelID.ptr_, (const wchar_t *)&spszApp);
      LODWORD(ppElement) = CImmersiveColor::GetColor(4u);
      v13 = ((__int64 (__fastcall *)(ISharedBitmap *, const wchar_t *, _QWORD, wchar_t *, DirectUI::Element ***, int, DirectUI::Element **))spSharedBitmap.ptr_->InitializeBitmap)(
              spSharedBitmap.ptr_,
              pszName,
              0LL,
              spszApp._pszStringData,
              &ppElement,
              6,
              &pe);
      if ( v13 >= 0 )
      {
        v18 = CImmersiveOpenWithUI::SetEdpStringFromAppPath(this, pAssocHandler, pe);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x944u,
            "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
            v18);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
    if ( v13 >= 0 )
    {
LABEL_24:
      if ( isAppUrlBrowser )
      {
        DirectUI::Element::SetID(pe, L"DefaultBrowserTile");
        v19 = 64;
      }
      else
      {
        v19 = (this->_openwithflags & 0x10) != 0 ? 32 : 8;
        if ( !pAssocHandler->IsRecommended(pAssocHandler) )
          v19 = (this->_openwithflags & 0x10) != 0 ? 32 : 4;
        v20 = this->_spszDefaultProgId._pszStringData;
        if ( v20 )
        {
          if ( progIdString._cchStringData )
          {
            if ( CompareStringOrdinal((LPCWCH)progIdString._cchStringData, -1, v20, -1, 1) == 2 )
              v19 = SuppressPotential;
          }
          else
          {
            spszApp._cchStringData = 0LL;
            spszApp._cchStringDataCapacity = 0LL;
            v36 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszApp._cchStringData);
            v21 = pAssocHandler->__vftable;
            spszApp._cchStringDataCapacity = -1LL;
            v36 = -1LL;
            if ( v21->GetName(pAssocHandler, (wchar_t **)&spszApp._cchStringData) >= 0 )
            {
              v22 = this->_spszDefaultProgId._pszStringData;
              FileNameW = PathFindFileNameW((LPCWSTR)spszApp._cchStringData);
              v24 = PathFindFileNameW(v22);
              if ( CompareStringOrdinal(v24, -1, FileNameW, -1, 1) == 2 )
                v19 = SuppressPotential;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spszApp._cchStringData);
          }
        }
        spSharedBitmap.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
        if ( pAssocHandler->QueryInterface(
               pAssocHandler,
               &GUID_b4f4f4f9_2d0d_4acb_a6ec_ff7296131313,
               (void **)&spSharedBitmap) >= 0 )
        {
          if ( this->m_displayFeaturedApps
            && (int)CImmersiveOpenWithUI::GetFeaturedAppStringId(
                      (wchar_t *)progIdString._cchStringData,
                      this->_spszTypeId._pszStringData,
                      (int *)&ppElement) >= 0 )
          {
            v19 |= 2u;
            this->m_hasMSFTFeaturedHandler = 1;
            if ( (this->_openwithlayout & 0x800) == 0 )
              v13 = CImmersiveOpenWithUI::SetTileDescriptionText(v25, (int)ppElement, pe, 0);
          }
          if ( (v19 & 0xA) == 0
            && ((unsigned int (__fastcall *)(ISharedBitmap *))spSharedBitmap.ptr_->GetSharedBitmap)(spSharedBitmap.ptr_) )
          {
            DirectUI::Element::SetID(pe, L"New");
            v13 = CImmersiveOpenWithUI::SetTileDescriptionText(v26, 3209, pe, 1);
          }
        }
        if ( (this->_openwithflags & 0x810) == 0x810
          && CompareStringOrdinal(this->m_callingAppId.m_ptr, -1, (LPCWCH)spszAppUserModelID._cchStringData, -1, 1) == 2 )
        {
          v19 = 128;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSharedBitmap);
      }
      v27 = ppSharedBitmap;
      *v8 = pe;
      ptr = spObjectWithAppUserModelID.ptr_;
      spObjectWithAppUserModelID.ptr_ = 0LL;
      *v27 = (ISharedBitmap *)ptr;
      *appCategoryPtr = v19;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectWithAppUserModelID);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszAppUserModelID);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spszAppUserModelID._cchStringData);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&progIdString._cchStringData);
  return (unsigned int)v13;
}
