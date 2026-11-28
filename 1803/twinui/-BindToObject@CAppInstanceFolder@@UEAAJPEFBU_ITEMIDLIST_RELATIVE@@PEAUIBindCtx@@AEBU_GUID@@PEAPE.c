/*
 * XREFs of ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180286F30
 * Callers:
 *     ?BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180287310 (-BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFailedHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016A10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFa.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z @ 0x180286238 (--$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180286E74 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180287320 (-CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180289878 (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180289AAC (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180289C04 (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180289D3C (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAppInstanceFolder::BindToObject(
        unsigned __int64 this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        struct IShellItem *ppv)
{
  void **p_lpVtbl; // r14
  __int64 IsValid; // rax
  struct IBindCtx *v11; // r8
  IID *v12; // r9
  __int64 v13; // r10
  HRESULT DelegateItem; // edi
  __int64 v15; // rax
  LPITEMIDLIST v16; // rbx
  __int64 v17; // rax
  __int64 v19; // rax
  volatile int *v20; // rdx
  __int64 v21; // rbx
  const GUID *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  CAppInstanceFolder *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  HRESULT v28; // eax
  struct IShellItem *v30[2]; // [rsp+30h] [rbp-10h] BYREF
  LPITEMIDLIST v31; // [rsp+68h] [rbp+28h] BYREF

  v30[1] = (struct IShellItem *)-2LL;
  p_lpVtbl = (void **)&ppv->lpVtbl;
  ppv->lpVtbl = 0LL;
  IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
  v13 = IsValid + 18;
  if ( !IsValid )
    v13 = 4LL;
  if ( *(_DWORD *)v13 == 1 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    DelegateItem = CAppInstanceFolder::_GetDelegateItem(
                     v25,
                     a2,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      v26 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
        v26 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
      if ( !v26 )
        goto LABEL_52;
      v27 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
        v27 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
      if ( v27 )
        v28 = ((__int64 (__fastcall *)(struct IShellItem *, struct IBindCtx *, const GUID *, const struct _GUID *, void **))ppv->lpVtbl->BindToHandler)(
                ppv,
                a3,
                &BHID_SFObject,
                a4,
                p_lpVtbl);
      else
LABEL_52:
        v28 = SHCreateRelatedItem(ppv, a4, p_lpVtbl);
      DelegateItem = v28;
    }
    goto LABEL_54;
  }
  if ( *(_DWORD *)v13 == 2 )
  {
    v19 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
    if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
      v19 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
    if ( v19 )
    {
      v23 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
      if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
        v23 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
      if ( !v23 )
        return (unsigned int)CAppInstanceFolder::_GetPropertyStore(
                               (CAppInstanceFolder *)(this - 32),
                               a2,
                               v11,
                               v12,
                               p_lpVtbl);
      v24 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IStream.Data1;
      if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IStream.Data1 )
        v24 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IStream.Data4;
      if ( !v24 && (unsigned int)BindCtx_ContainsObject(a3, L"BindToLocalStream") )
        return (unsigned int)CAppInstanceFolder::_BindToLocalCopy(
                               (CAppInstanceFolder *)(this - 32),
                               a2,
                               a3,
                               1,
                               a4,
                               p_lpVtbl);
      return (unsigned int)-2147467259;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    DelegateItem = SHCreateItemWithParent(
                     0LL,
                     (IShellFolder *)(this & ((unsigned __int128)-(__int128)(this - 32) >> 64)),
                     (LPCITEMIDLIST)a2,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      v30[0] = ppv;
      Microsoft::WRL::Details::Make<CAppItemPropertyStoreFactory,IShellItem *>((__int64 *)&v31, v30);
      v21 = (__int64)v31;
      if ( v31 )
      {
        *p_lpVtbl = 0LL;
        if ( InlineIsEqualGUID(a4, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *p_lpVtbl = (void *)v21;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
          DelegateItem = 0;
        }
        else if ( InlineIsEqualGUID(v22, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5) )
        {
          *p_lpVtbl = (void *)v21;
          DelegateItem = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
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
      if ( v21 )
      {
        v31 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppActivationFailedHandler>::Release(
          v21,
          v20);
      }
    }
LABEL_54:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return (unsigned int)DelegateItem;
  }
  if ( *(_DWORD *)v13 != 3 )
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
                             (CAppInstanceFolder *)(this - 32),
                             a2,
                             v11,
                             v12,
                             p_lpVtbl);
    return (unsigned int)-2147467259;
  }
  v31 = 0LL;
  v16 = ILCombine(*(LPCITEMIDLIST *)(this + 32), (LPCITEMIDLIST)a2);
  v31 = v16;
  DelegateItem = v16 == 0LL ? 0x8007000E : 0;
  if ( v16 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    DelegateItem = CAppInstanceFolder_CreateInstance(&GUID_000214ea_0000_0000_c000_000000000046, (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      DelegateItem = ((__int64 (__fastcall *)(struct IShellItem *, LPITEMIDLIST))ppv->lpVtbl->GetParent)(ppv, v16);
      if ( DelegateItem >= 0 )
        DelegateItem = ((__int64 (__fastcall *)(struct IShellItem *, const struct _GUID *, void **))ppv->lpVtbl->QueryInterface)(
                         ppv,
                         a4,
                         p_lpVtbl);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  v31 = 0LL;
  CoTaskMemFree(v16);
  return (unsigned int)DelegateItem;
}
