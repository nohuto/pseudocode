/*
 * XREFs of ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z @ 0x18027FDFC
 * Callers:
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180281770 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18027ABDC (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_FindAssocHandlerByExe(
        CImmersiveOpenWithUI *this,
        DirectUI::Element *pe,
        const wchar_t *pszApp,
        IAppLayoutItem **ppAssocHandler)
{
  unsigned int v6; // esi
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v7; // rdi
  IAssocHandler *ptr; // rbx
  const wchar_t *FileNameW; // rbx
  const wchar_t *v10; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszThisApp; // [rsp+30h] [rbp-20h] BYREF
  CImmersiveOpenWithUI::ElementData *pElementData; // [rsp+80h] [rbp+30h] BYREF
  DirectUI::Element *key; // [rsp+88h] [rbp+38h] BYREF

  key = pe;
  *ppAssocHandler = 0LL;
  v6 = -2147024809;
  if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              &this->_htElementData,
              (IApplicationView *const *)&key,
              &pElementData) >= 0 )
  {
    memset(&spszThisApp, 0, sizeof(spszThisApp));
    v7 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)pElementData;
    ptr = pElementData->spAssocHandler.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszThisApp);
    spszThisApp._cchStringData = -1LL;
    spszThisApp._cchStringDataCapacity = -1LL;
    if ( ptr->GetName(ptr, &spszThisApp._pszStringData) >= 0 )
    {
      FileNameW = PathFindFileNameW(spszThisApp._pszStringData);
      v10 = PathFindFileNameW(pszApp);
      if ( CompareStringOrdinal(v10, -1, FileNameW, -1, 1) == 2 )
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
        v6 = 0;
        *ppAssocHandler = v7->ptr_;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszThisApp);
  }
  return v6;
}
