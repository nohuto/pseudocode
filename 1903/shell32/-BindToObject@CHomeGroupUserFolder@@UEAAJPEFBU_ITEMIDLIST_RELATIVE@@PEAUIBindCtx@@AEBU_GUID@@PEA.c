/*
 * XREFs of ?BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180482AB0
 * Callers:
 *     ?BindToStorage@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180482C90 (-BindToStorage@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 *     ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180483890 (-GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEA.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180483EE0 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180014724 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180021F90 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800927F8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetKnownObjectFromStream@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEBQEBU_GUID@@IAEBU1@PEAPEAX@Z @ 0x1803330B8 (--$GetKnownObjectFromStream@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEB.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18048378C (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
 *     ?_CreateFolderForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804843F8 (-_CreateFolderForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetUsersFilesDescription@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180484F24 (-_GetUsersFilesDescription@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserFolder::BindToObject(
        CHomeGroupUserFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  CHomeGroupUserFolder *v9; // rcx
  _QWORD *v10; // r9
  __int64 v11; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  int PropertyStorageFromIDList; // ebx
  __int64 v16; // r9
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  void *v19; // [rsp+38h] [rbp-18h] BYREF

  *a5 = 0LL;
  if ( (unsigned int)ILIsChild(a2) )
  {
    v11 = *v10 - *(_QWORD *)&GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9.Data1;
    if ( *v10 == *(_QWORD *)&GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9.Data1 )
      v11 = v10[1] - *(_QWORD *)GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9.Data4;
    if ( !v11 )
      return (unsigned int)CHomeGroupUserFolder::_GetUsersFilesDescription(v9, a2, a4, a5);
    v13 = *(_QWORD *)&IID_IPropertyStore.Data1 - *v10;
    if ( *(_QWORD *)&IID_IPropertyStore.Data1 == *v10 )
      v13 = *(_QWORD *)IID_IPropertyStore.Data4 - v10[1];
    if ( !v13 )
      return (unsigned int)CItemIDFactory<ITEM_ID,428278548>::GetPropertyStorageFromIDList(v9, a4, a5);
    v14 = *v10 - *(_QWORD *)&GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c.Data1;
    if ( *v10 == *(_QWORD *)&GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c.Data1 )
      v14 = v10[1] - *(_QWORD *)GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c.Data4;
    if ( v14 )
      return (unsigned int)CHomeGroupUserFolder::_CreateFolderForItem(
                             (CHomeGroupUserFolder *)((char *)this - 24),
                             a2,
                             a4,
                             a5);
    PropertyStorageFromIDList = CItemIDFactory<ITEM_ID,428278548>::GetPropertyStorageFromIDList(
                                  v9,
                                  &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                  &pv);
    if ( PropertyStorageFromIDList >= 0 )
    {
      v19 = pv;
      if ( pv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
      PropertyStorageFromIDList = CPropertyStoreHelperBase<INamedPropertyStore>::GetKnownObjectFromStream<unsigned short const *>(
                                    &v19,
                                    (__int64)L"HomeGroupUserFolderCapabilities",
                                    (const struct _GUID *const *)&off_1805B03F0,
                                    v16,
                                    a4,
                                    a5);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v19);
    }
  }
  else
  {
    PropertyStorageFromIDList = SHILCloneFirst((const ITEMIDLIST *)v9, (struct _ITEMID_CHILD **)&pv);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = CHomeGroupUserFolder::_CreateFolderForItem(
                                    (CHomeGroupUserFolder *)((char *)this - 24),
                                    (const struct _ITEMID_CHILD *)pv,
                                    &GUID_000214e6_0000_0000_c000_000000000046,
                                    &v19);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, char *, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)v19 + 40LL))(
                                      v19,
                                      (char *)a2 + *(unsigned __int16 *)a2,
                                      a3,
                                      a4,
                                      a5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)PropertyStorageFromIDList;
}
