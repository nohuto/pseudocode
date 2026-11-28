/*
 * XREFs of ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18030CF50
 * Callers:
 *     ?BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18030D340 (-BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z @ 0x18030BEC4 (--$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x18030CE84 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18030D350 (-CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18030FD7C (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18030FFD8 (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18031014C (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180310290 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAppInstanceFolder::BindToObject(
        CAppInstanceFolder *this,
        const _ITEMID_CHILD *pidl,
        IBindCtx *pbc,
        const _GUID *riid,
        IShellItem *ppv)
{
  void **v9; // r14
  const CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *v10; // rax
  IBindCtx *v11; // r8
  const _GUID *v12; // r9
  __int64 p_type; // r10
  HRESULT DelegateItem; // edi
  __int64 v15; // rax
  _ITEMIDLIST_ABSOLUTE *v16; // rbx
  __int64 v17; // rax
  __int64 v19; // rax
  _ITEMIDLIST_ABSOLUTE *obj; // rbx
  const _GUID *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  CAppInstanceFolder *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  HRESULT v27; // eax
  IShellItem *v29[2]; // [rsp+30h] [rbp-10h] BYREF
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidlFull; // [rsp+68h] [rbp+28h] BYREF

  v29[1] = (IShellItem *)-2LL;
  v9 = (void **)&ppv->__vftable;
  ppv->__vftable = 0LL;
  v10 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(pidl);
  p_type = (__int64)&v10->innerData.type;
  if ( !v10 )
    p_type = 4LL;
  if ( *(_DWORD *)p_type == 1 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
    DelegateItem = CAppInstanceFolder::_GetDelegateItem(
                     v24,
                     pidl,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      v25 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
        v25 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
      if ( !v25 )
        goto LABEL_53;
      v26 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
        v26 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
      if ( v26 )
        v27 = ppv->BindToHandler(ppv, pbc, &BHID_SFObject, riid, v9);
      else
LABEL_53:
        v27 = SHCreateRelatedItem(ppv, riid, v9);
      DelegateItem = v27;
    }
    goto LABEL_55;
  }
  if ( *(_DWORD *)p_type == 2 )
  {
    v19 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
    if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
      v19 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
    if ( v19 )
    {
      v22 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
      if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
        v22 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
      if ( !v22 )
        return (unsigned int)CAppInstanceFolder::_GetPropertyStore(
                               (CAppInstanceFolder *)((char *)this - 32),
                               pidl,
                               v11,
                               v12,
                               v9);
      v23 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IStream.Data1;
      if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IStream.Data1 )
        v23 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IStream.Data4;
      if ( !v23 && (unsigned int)BindCtx_ContainsObject(pbc, (wchar_t *)L"BindToLocalStream") )
        return (unsigned int)CAppInstanceFolder::_BindToLocalCopy(
                               (CAppInstanceFolder *)((char *)this - 32),
                               pidl,
                               pbc,
                               1,
                               riid,
                               v9);
      return (unsigned int)-2147467259;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
    DelegateItem = SHCreateItemWithParent(
                     0LL,
                     (IShellFolder *)((unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].gap28 >> 64)),
                     pidl,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      v29[0] = ppv;
      Microsoft::WRL::Details::Make<CAppItemPropertyStoreFactory,IShellItem *>(
        (Microsoft::WRL::ComPtr<CAppItemPropertyStoreFactory> *)&spidlFull,
        v29);
      obj = spidlFull._obj;
      if ( spidlFull._obj )
      {
        *v9 = 0LL;
        if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *v9 = obj;
          (*(void (__fastcall **)(_ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)&obj->mkid.cb + 8LL))(obj);
          DelegateItem = 0;
        }
        else if ( InlineIsEqualGUID(v21, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5) )
        {
          *v9 = obj;
          DelegateItem = 0;
          (*(void (__fastcall **)(_ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)&obj->mkid.cb + 8LL))(obj);
        }
        else
        {
          DelegateItem = -2147467262;
        }
      }
      else
      {
        DelegateItem = -2147024882;
      }
      if ( obj )
      {
        spidlFull._obj = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IOneShotTimer> *)obj);
      }
    }
LABEL_55:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
    return (unsigned int)DelegateItem;
  }
  if ( *(_DWORD *)p_type != 3 )
    return (unsigned int)-2147024809;
  v15 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IShellFolder.Data1;
  if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IShellFolder.Data1 )
    v15 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IShellFolder.Data4;
  if ( v15 )
  {
    v17 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
    if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
      v17 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
    if ( !v17 )
      return (unsigned int)CAppInstanceFolder::_GetPropertyStore(
                             (CAppInstanceFolder *)((char *)this - 32),
                             pidl,
                             v11,
                             v12,
                             v9);
    return (unsigned int)-2147467259;
  }
  spidlFull._obj = 0LL;
  v16 = (_ITEMIDLIST_ABSOLUTE *)ILCombine(
                                  (LPCITEMIDLIST)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IShellFolder2::IShellFolder::IUnknown::__vftable,
                                  pidl);
  spidlFull._obj = v16;
  if ( v16 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
    DelegateItem = CAppInstanceFolder_CreateInstance(&GUID_000214ea_0000_0000_c000_000000000046, (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      DelegateItem = ppv->GetParent(ppv, (IShellItem **)v16);
      if ( DelegateItem >= 0 )
        DelegateItem = ppv->QueryInterface(ppv, riid, v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
  }
  else
  {
    DelegateItem = -2147024882;
  }
  spidlFull._obj = 0LL;
  CoTaskMemFree(v16);
  return (unsigned int)DelegateItem;
}
