/*
 * XREFs of ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18031014C
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18030CF50 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x18030CE84 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18030E8AC (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RE.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18030FD7C (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceFolder::_GetPropertyStore(
        CAppInstanceFolder *this,
        const _ITEMID_CHILD *pidlChild,
        IBindCtx *pbc,
        const _GUID *riid,
        IUnknown *ppv)
{
  void **v9; // rdi
  const _GUID *v10; // rdx
  int PropertyStorageFromIDList; // ebx
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStoreLocal; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  IUnknown *rgPropStores[2]; // [rsp+40h] [rbp-10h] BYREF

  v14 = -2LL;
  v9 = (void **)&ppv->__vftable;
  ppv->__vftable = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
  PropertyStorageFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorageFromIDList(
                                pidlChild,
                                v10,
                                (void **)&ppv);
  if ( PropertyStorageFromIDList >= 0 )
  {
    if ( (unsigned int)BindCtx_ContainsObject(pbc, (wchar_t *)L"BindToLocalStream") )
    {
      spPropStoreLocal.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropStoreLocal);
      PropertyStorageFromIDList = CAppInstanceFolder::_BindToLocalCopy(
                                    this,
                                    pidlChild,
                                    pbc,
                                    0,
                                    &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                    (void **)&spPropStoreLocal.ptr_);
      if ( PropertyStorageFromIDList >= 0 )
      {
        rgPropStores[0] = ppv;
        rgPropStores[1] = spPropStoreLocal.ptr_;
        PropertyStorageFromIDList = PSCreateMultiplexPropertyStore(rgPropStores, 2u, riid, v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropStoreLocal);
    }
    else
    {
      PropertyStorageFromIDList = ppv->QueryInterface(ppv, riid, v9);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
  return (unsigned int)PropertyStorageFromIDList;
}
