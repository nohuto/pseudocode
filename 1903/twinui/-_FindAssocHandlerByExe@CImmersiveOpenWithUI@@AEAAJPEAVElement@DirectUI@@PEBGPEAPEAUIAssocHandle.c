/*
 * XREFs of ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z @ 0x180272B08
 * Callers:
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x1802746DC (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18026D0E0 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_FindAssocHandlerByExe(
        CImmersiveOpenWithUI *this,
        DirectUI::Element *pe,
        const wchar_t *pszApp,
        IAssocHandler **ppAssocHandler)
{
  unsigned int v6; // esi
  CImmersiveOpenWithUI::ElementData *v7; // rdi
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
              &key,
              (CRawTouchProcessor::DeviceInfo **)&pElementData) >= 0 )
  {
    memset(&spszThisApp, 0, sizeof(spszThisApp));
    v7 = pElementData;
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
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)v7);
        v6 = 0;
        *ppAssocHandler = v7->spAssocHandler.ptr_;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszThisApp);
  }
  return v6;
}
