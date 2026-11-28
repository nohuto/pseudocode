/*
 * XREFs of ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802AF6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800223A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ILCloneFirst @ 0x180095160 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHCreateRelatedItem @ 0x1802287D0 (SHCreateRelatedItem.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18025CAD4 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?FlagsFromBindCtx@@YA?AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z @ 0x1802AB878 (-FlagsFromBindCtx@@YA-AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802AC220 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?IUnknown_SetFolderEnumMode@@YAJPEAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z @ 0x1802ACC30 (-IUnknown_SetFolderEnumMode@@YAJPEAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x1802AD7D0 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802AE908 (-_GetEnumModeForItem@CPublishedItemsFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1802AE934 (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802AEEC4 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x1802AEFEC (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z @ 0x1802AF284 (-_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EAA8C (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803EB0BC (-_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_BindToObject(
        CPublishedItemsFolder *this,
        LPCITEMIDLIST pidl,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  struct _ITEMID_CHILD *v9; // rax
  int PropertyStorageFromIDList; // ebx
  _WORD *v11; // r14
  int v12; // eax
  __int64 v13; // rcx
  __int64 (__fastcall ***v14)(void *, struct _GUID *, void **); // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  CPublishedItemsFolder *v18; // rcx
  unsigned int EnumModeForItem; // eax
  __int64 v21; // [rsp+30h] [rbp-61h] BYREF
  struct IShellItem *v22; // [rsp+38h] [rbp-59h] BYREF
  struct _ITEMID_CHILD *v23; // [rsp+40h] [rbp-51h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-49h] BYREF
  __int64 v25; // [rsp+50h] [rbp-41h] BYREF
  struct IPropertyStore *v26; // [rsp+58h] [rbp-39h] BYREF
  void *ppv[2]; // [rsp+60h] [rbp-31h] BYREF
  PROPERTYKEY prgpunkStores; // [rsp+70h] [rbp-21h] BYREF

  *a5 = 0LL;
  v9 = (struct _ITEMID_CHILD *)ILCloneFirst(pidl);
  v23 = v9;
  if ( v9 )
  {
    v11 = (USHORT *)((char *)&pidl->mkid.cb + pidl->mkid.cb);
    if ( v11 && *v11 )
    {
      PropertyStorageFromIDList = CLibrariesFolderBase::_OnBindToObject(
                                    this,
                                    0LL,
                                    v9,
                                    0LL,
                                    &GUID_000214e6_0000_0000_c000_000000000046,
                                    (void **)&v22);
      if ( PropertyStorageFromIDList >= 0 )
      {
        v12 = ((__int64 (__fastcall *)(struct IShellItem *, _WORD *, struct IBindCtx *, struct _GUID *, void **))v22->lpVtbl->GetDisplayName)(
                v22,
                v11,
                a3,
                a4,
                a5);
        goto LABEL_47;
      }
    }
    else
    {
      v13 = *(_QWORD *)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data1 == *(_QWORD *)&a4->Data1 )
        v13 = *(_QWORD *)GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data4 - *(_QWORD *)a4->Data4;
      if ( !v13 )
      {
        ppv[0] = 0LL;
        PropertyStorageFromIDList = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
        if ( PropertyStorageFromIDList >= 0 )
        {
          PropertyStorageFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                        (__int64)pidl,
                                        (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                        &v26);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = SHCopyPropertyStore((struct IPropertyStore *)ppv[0], v26);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                            (CPublishedItemsFolder *)((char *)this - 48),
                                            v23,
                                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                            (void **)&v22);
              if ( PropertyStorageFromIDList >= 0 )
              {
                if ( (FlagsFromBindCtx(a3) & 8) == 0
                  && CPublishedItemsFolder::_IsCurrentUser((CPublishedItemsFolder *)((char *)this - 48)) )
                {
                  *(_DWORD *)prgpunkStores.fmtid.Data4 = CPublishedItemsFolder::_GetHomeGroupSharingStatus(
                                                           (CPublishedItemsFolder *)((char *)this - 48),
                                                           v22);
                  LOWORD(prgpunkStores.fmtid.Data1) = 19;
                  PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, void *, PROPERTYKEY *))(*(_QWORD *)ppv[0] + 48LL))(
                                                ppv[0],
                                                &PKEY_HomeGroupSharingStatus,
                                                &prgpunkStores);
                }
                if ( PropertyStorageFromIDList >= 0 )
                {
                  if ( ((int (__fastcall *)(struct IShellItem *, struct IBindCtx *, const GUID *, GUID *, __int64 *))v22->lpVtbl->BindToHandler)(
                         v22,
                         a3,
                         &BHID_SFObject,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         &v25) < 0 )
                  {
                    v14 = (__int64 (__fastcall ***)(void *, struct _GUID *, void **))ppv[0];
                    *a5 = 0LL;
                    PropertyStorageFromIDList = (**v14)(v14, a4, a5);
                  }
                  else
                  {
                    v21 = v25;
                    if ( v25 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
                    prgpunkStores = PKEY_SFGAOFlags;
                    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                &v21,
                                (__int128 *)&prgpunkStores,
                                (LONG *)&v24) >= 0
                      && (int)CLibrariesFolderBase::_OnGetAttributesOf(this, 0LL, 1u, &v23, &v24) >= 0 )
                    {
                      *(_DWORD *)prgpunkStores.fmtid.Data4 = v24;
                      LOWORD(prgpunkStores.fmtid.Data1) = 19;
                      PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)ppv[0] + 48LL))(
                                                    ppv[0],
                                                    &PKEY_SFGAOFlags,
                                                    &prgpunkStores);
                    }
                    if ( PropertyStorageFromIDList >= 0 )
                    {
                      *(void **)&prgpunkStores.fmtid.Data1 = ppv[0];
                      *(_QWORD *)prgpunkStores.fmtid.Data4 = v25;
                      PropertyStorageFromIDList = PSCreateMultiplexPropertyStore(
                                                    (IUnknown **)&prgpunkStores,
                                                    2u,
                                                    a4,
                                                    a5);
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v21);
                  }
                }
                ((void (__fastcall *)(struct IShellItem *))v22->lpVtbl->Release)(v22);
              }
            }
            ((void (__fastcall *)(struct IPropertyStore *))v26->lpVtbl->Release)(v26);
          }
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)ppv);
        goto LABEL_49;
      }
      v15 = *(_QWORD *)&IID_IPropertyStoreFactory.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *(_QWORD *)&a4->Data1 )
        v15 = *(_QWORD *)IID_IPropertyStoreFactory.Data4 - *(_QWORD *)a4->Data4;
      if ( !v15 )
      {
        PropertyStorageFromIDList = -2147467259;
LABEL_50:
        CoTaskMemFree(v9);
        return (unsigned int)PropertyStorageFromIDList;
      }
      PropertyStorageFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                    (CPublishedItemsFolder *)((char *)this - 48),
                                    v9,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    (void **)&v22);
      if ( PropertyStorageFromIDList >= 0 )
      {
        v16 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
          v16 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
        if ( v16 )
        {
          v17 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
            v17 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
          if ( v17 )
          {
            PropertyStorageFromIDList = ((__int64 (__fastcall *)(struct IShellItem *, struct IBindCtx *, const GUID *, struct _GUID *, void **))v22->lpVtbl->BindToHandler)(
                                          v22,
                                          a3,
                                          &BHID_SFObject,
                                          a4,
                                          a5);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = CPublishedItemsFolder::_RelocateItem(
                                            (LPCITEMIDLIST *)this - 6,
                                            (struct IUnknown *)*a5,
                                            (const ITEMIDLIST *)v23);
              if ( PropertyStorageFromIDList < 0 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 16LL))(*a5);
                *a5 = 0LL;
              }
              else
              {
                EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(v18, v23);
                IUnknown_SetFolderEnumMode((struct IUnknown *)*a5, EnumModeForItem);
              }
            }
            goto LABEL_48;
          }
        }
        v12 = SHCreateRelatedItem(v22, a4, a5);
LABEL_47:
        PropertyStorageFromIDList = v12;
LABEL_48:
        ((void (__fastcall *)(struct IShellItem *))v22->lpVtbl->Release)(v22);
      }
    }
LABEL_49:
    v9 = v23;
    goto LABEL_50;
  }
  return (unsigned int)-2147024882;
}
