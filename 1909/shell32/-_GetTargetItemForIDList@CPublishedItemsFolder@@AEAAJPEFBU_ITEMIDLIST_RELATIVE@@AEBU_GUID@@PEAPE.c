/*
 * XREFs of ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180311708
 * Callers:
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18030DB90 (-CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18030E9A0 (-GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetThumbnailHandler@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18030F0C0 (-GetThumbnailHandler@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 *     ?_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z @ 0x180310A48 (-_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z.c)
 *     ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18031161C (-_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUta.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180311FA0 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180312670 (-v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARI.c)
 *     ?v_GetDisplayNameOf@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180312830 (-v_GetDisplayNameOf@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1803128C0 (-v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAP.c)
 *     ?v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180312950 (-v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEA.c)
 *     ?v_GetUIObjectOf@CPublishedItemsFolder@@EEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180312A00 (-v_GetUIObjectOf@CPublishedItemsFolder@@EEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAI.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180038350 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     Pidl_Set @ 0x180045244 (Pidl_Set.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18009B910 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180118373 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18030E89C (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z @ 0x1803113F4 (-_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180311994 (-_IsValid@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATI.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetTargetItemForIDList(
        const struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 IsValid; // rax
  int PropertyStorageFromIDList; // ebx
  void **v10; // rdi
  unsigned int *v11; // rdx
  int v12; // eax
  unsigned int v13; // r11d
  struct _ITEMID_CHILD **v14; // rbp
  CPublishedItemsFolder *v15; // rcx
  const struct _GUID *v16; // r8
  struct INamedPropertyStore *v18; // [rsp+20h] [rbp-48h] BYREF

  IsValid = CItemIDFactory<PUBITEMID,427165698>::_IsValid(a2, a2, a3);
  if ( (-(__int64)(IsValid != 0) & (IsValid + 14)) != 0 )
  {
    v10 = (void **)(this + 27);
    if ( this[27] )
    {
      ILGetSizeAndDepth(this[28], 0LL);
      v12 = ILGetSizeAndDepth(a2, v11);
      if ( v13 == v12 && !memcmp_0(this[28], a2, v13) )
        return (unsigned int)(**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v10)(*v10, a3, a4);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 27);
    v14 = this + 28;
    Pidl_Set((volatile __int64 *)this + 28, 0LL);
    PropertyStorageFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                  (__int64)a2,
                                  (__int64)&GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                  &v18);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = CPublishedItemsFolder::_GetItemFromPropStore(v15, v18, v16, v10);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = SHILCloneFirst((const ITEMIDLIST *)a2, v14);
        if ( PropertyStorageFromIDList < 0 )
          SafeRelease<IUpdatableItemSet>((__int64 *)v10);
      }
      ((void (__fastcall *)(struct INamedPropertyStore *))v18->lpVtbl->Release)(v18);
      if ( PropertyStorageFromIDList >= 0 )
        return (unsigned int)(**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v10)(*v10, a3, a4);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)PropertyStorageFromIDList;
}
