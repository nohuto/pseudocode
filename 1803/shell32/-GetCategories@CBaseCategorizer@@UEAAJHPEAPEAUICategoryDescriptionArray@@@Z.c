/*
 * XREFs of ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x1801CBC10
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180023BB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_Sort @ 0x180056D70 (DPA_Sort.c)
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x180072BB0 (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800B108C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CreateCategoryArray@@YAJHPEAV?$CDPA@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@PEAPEAUICategoryDescriptionArray@@@Z @ 0x1801CB19C (-CreateCategoryArray@@YAJHPEAV-$CDPA@UICategoryDescription@@V-$CTContainer_PolicyUnOwned@UICateg.c)
 */

__int64 __fastcall CBaseCategorizer::GetCategories(LPARAM lParam, int a2, struct ICategoryDescriptionArray **a3)
{
  void **v3; // r15
  LPARAM v5; // rdi
  int CategoryArray; // ebx
  int v7; // esi
  int v8; // edx
  LPARAM *v9; // rbx
  BOOL v10; // eax
  int v11; // r14d
  __int64 v12; // rcx
  __int64 (__fastcall ***v13)(void *, GUID *, struct ICategoryDescriptionArray **); // rcx
  HDPA hdpa; // [rsp+20h] [rbp-30h] BYREF
  void *v16[2]; // [rsp+28h] [rbp-28h] BYREF
  int v17; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v3 = (void **)(lParam + 104);
  v5 = lParam;
  CategoryArray = 0;
  v7 = a2 != 0 ? 1 : -1;
  if ( !*(_QWORD *)(lParam + 104) )
  {
    v8 = *(_DWORD *)(lParam + 72);
    if ( v8 )
    {
      v9 = (LPARAM *)(lParam + 128);
      if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)(lParam + 128), v8) )
        return (unsigned int)-2147024882;
      *(_DWORD *)(v5 + 144) = v7;
      v16[0] = CBaseCategorizer::s_AddCategoryDescription;
      v16[1] = (void *)v5;
      CByteHashTable::EnumCallback(
        (CByteHashTable *)(v5 + 64),
        (__int64 (__fastcall *)(const unsigned __int8 *, __int64, const unsigned __int8 *, __int64, void *))CStructHashTable<unsigned long,unsigned long>::s_EnumCallback,
        v16);
      lParam = *v9;
      if ( *v9 )
        g_pfn_DPA_Sort((HDPA)lParam, CBaseCategorizer::s_CompareCategories, v5);
    }
    CategoryArray = CreateCategoryArray(lParam, (__int64 *)(v5 + 128), v3);
    if ( CategoryArray < 0 )
      return (unsigned int)CategoryArray;
  }
  if ( v7 != *(_DWORD *)(v5 + 144) && !*(_QWORD *)(v5 + 112) )
  {
    CategoryArray = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)*v3 + 24LL))(*v3, &v17);
    if ( CategoryArray < 0 )
      return (unsigned int)CategoryArray;
    hdpa = 0LL;
    v10 = CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, v17);
    v11 = v17;
    v12 = (unsigned int)-!v10;
    CategoryArray = v12 & 0x8007000E;
    if ( v17 )
    {
      while ( CategoryArray >= 0 )
      {
        CategoryArray = (*(__int64 (__fastcall **)(void *, _QWORD, void **))(*(_QWORD *)*v3 + 32LL))(
                          *v3,
                          (unsigned int)(v11 - 1),
                          v16);
        if ( CategoryArray >= 0 )
        {
          CategoryArray = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                            &hdpa,
                            v16[0]);
          if ( CategoryArray < 0 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v16[0] + 16LL))(v16[0]);
        }
        if ( !--v11 )
          goto LABEL_17;
      }
    }
    else
    {
LABEL_17:
      if ( CategoryArray >= 0 )
        CategoryArray = CreateCategoryArray(v12, (__int64 *)&hdpa, (void **)(v5 + 112));
    }
    if ( hdpa )
    {
      g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  if ( CategoryArray >= 0 )
  {
    if ( v7 == *(_DWORD *)(v5 + 144) )
      v13 = (__int64 (__fastcall ***)(void *, GUID *, struct ICategoryDescriptionArray **))*v3;
    else
      v13 = *(__int64 (__fastcall ****)(void *, GUID *, struct ICategoryDescriptionArray **))(v5 + 112);
    return (unsigned int)(**v13)(v13, &GUID_406a66e8_0dc2_49e4_81e2_1f7a7da666db, a3);
  }
  return (unsigned int)CategoryArray;
}
