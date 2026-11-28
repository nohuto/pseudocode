/*
 * XREFs of ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180344A90
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800255F4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ILCloneFirst @ 0x180095850 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     SHCreateRelatedItem @ 0x1802A4C30 (SHCreateRelatedItem.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1802E99B0 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?FlagsFromBindCtx@@YA?AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z @ 0x1803408AC (-FlagsFromBindCtx@@YA-AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803412CC (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?IUnknown_SetFolderEnumMode@@YAJPEAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z @ 0x180341D48 (-IUnknown_SetFolderEnumMode@@YAJPEAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x180342994 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180343B90 (-_GetEnumModeForItem@CPublishedItemsFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z @ 0x180343BC0 (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803441D4 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x18034430C (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z @ 0x1803445D0 (-_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180480FA0 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1804815EC (-_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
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
  int HomeGroupSharingStatus; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  CPublishedItemsFolder *v18; // rcx
  __int64 v19; // r8
  unsigned int EnumModeForItem; // eax
  __int64 v22; // [rsp+30h] [rbp-61h] BYREF
  struct IShellItem *v23; // [rsp+38h] [rbp-59h] BYREF
  struct _ITEMID_CHILD *v24; // [rsp+40h] [rbp-51h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-49h] BYREF
  __int64 v26; // [rsp+50h] [rbp-41h] BYREF
  struct IPropertyStore *v27; // [rsp+58h] [rbp-39h] BYREF
  void *ppv[2]; // [rsp+60h] [rbp-31h] BYREF
  PROPERTYKEY prgpunkStores; // [rsp+70h] [rbp-21h] BYREF

  *a5 = 0LL;
  v9 = (struct _ITEMID_CHILD *)ILCloneFirst(pidl);
  v24 = v9;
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
                                    (void **)&v23);
      if ( PropertyStorageFromIDList >= 0 )
      {
        v12 = ((__int64 (__fastcall *)(struct IShellItem *, _WORD *, struct IBindCtx *, struct _GUID *, void **))v23->lpVtbl->GetDisplayName)(
                v23,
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
                                        &v27);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = SHCopyPropertyStore((struct IPropertyStore *)ppv[0], v27);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                            (const struct _ITEMIDLIST_RELATIVE **)this - 6,
                                            v24,
                                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                            (void **)&v23);
              if ( PropertyStorageFromIDList >= 0 )
              {
                if ( (FlagsFromBindCtx(a3) & 8) == 0
                  && CPublishedItemsFolder::_IsCurrentUser((CPublishedItemsFolder *)((char *)this - 48)) )
                {
                  HomeGroupSharingStatus = CPublishedItemsFolder::_GetHomeGroupSharingStatus(
                                             (CPublishedItemsFolder *)((char *)this - 48),
                                             v23);
                  LOWORD(prgpunkStores.fmtid.Data1) = 19;
                  *(_DWORD *)prgpunkStores.fmtid.Data4 = HomeGroupSharingStatus;
                  PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, void *, PROPERTYKEY *))(*(_QWORD *)ppv[0] + 48LL))(
                                                ppv[0],
                                                &PKEY_HomeGroupSharingStatus,
                                                &prgpunkStores);
                }
                if ( PropertyStorageFromIDList >= 0 )
                {
                  if ( ((int (__fastcall *)(struct IShellItem *, struct IBindCtx *, const GUID *, GUID *, __int64 *))v23->lpVtbl->BindToHandler)(
                         v23,
                         a3,
                         &BHID_SFObject,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         &v26) < 0 )
                  {
                    *a5 = 0LL;
                    PropertyStorageFromIDList = (**(__int64 (__fastcall ***)(void *, struct _GUID *, void **))ppv[0])(
                                                  ppv[0],
                                                  a4,
                                                  a5);
                  }
                  else
                  {
                    v22 = v26;
                    if ( v26 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
                    prgpunkStores = PKEY_SFGAOFlags;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                &v22,
                                (__int128 *)&prgpunkStores,
                                (LONG *)&v25) >= 0
                      && (int)CLibrariesFolderBase::_OnGetAttributesOf(this, 0LL, 1u, &v24, &v25) >= 0 )
                    {
                      LOWORD(prgpunkStores.fmtid.Data1) = 19;
                      *(_DWORD *)prgpunkStores.fmtid.Data4 = v25;
                      PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)ppv[0] + 48LL))(
                                                    ppv[0],
                                                    &PKEY_SFGAOFlags,
                                                    &prgpunkStores);
                    }
                    if ( PropertyStorageFromIDList >= 0 )
                    {
                      *(void **)&prgpunkStores.fmtid.Data1 = ppv[0];
                      *(_QWORD *)prgpunkStores.fmtid.Data4 = v26;
                      PropertyStorageFromIDList = PSCreateMultiplexPropertyStore(
                                                    (IUnknown **)&prgpunkStores,
                                                    2u,
                                                    a4,
                                                    a5);
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v22);
                  }
                }
                ((void (__fastcall *)(struct IShellItem *))v23->lpVtbl->Release)(v23);
              }
            }
            ((void (__fastcall *)(struct IPropertyStore *))v27->lpVtbl->Release)(v27);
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
                                    (const struct _ITEMIDLIST_RELATIVE **)this - 6,
                                    v9,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    (void **)&v23);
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
            PropertyStorageFromIDList = ((__int64 (__fastcall *)(struct IShellItem *, struct IBindCtx *, const GUID *, struct _GUID *, void **))v23->lpVtbl->BindToHandler)(
                                          v23,
                                          a3,
                                          &BHID_SFObject,
                                          a4,
                                          a5);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = CPublishedItemsFolder::_RelocateItem(
                                            (LPCITEMIDLIST *)this - 6,
                                            (struct IUnknown *)*a5,
                                            (const ITEMIDLIST *)v24);
              if ( PropertyStorageFromIDList < 0 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 16LL))(*a5);
                *a5 = 0LL;
              }
              else
              {
                EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(v18, v24, v19);
                IUnknown_SetFolderEnumMode((struct IUnknown *)*a5, EnumModeForItem);
              }
            }
            goto LABEL_48;
          }
        }
        v12 = SHCreateRelatedItem(v23, a4, a5);
LABEL_47:
        PropertyStorageFromIDList = v12;
LABEL_48:
        ((void (__fastcall *)(struct IShellItem *))v23->lpVtbl->Release)(v23);
      }
    }
LABEL_49:
    v9 = v24;
    goto LABEL_50;
  }
  return (unsigned int)-2147024882;
}
