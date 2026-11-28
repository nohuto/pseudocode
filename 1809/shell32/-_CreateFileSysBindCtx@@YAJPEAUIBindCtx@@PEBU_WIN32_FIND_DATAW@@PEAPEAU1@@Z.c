/*
 * XREFs of ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B11C8
 * Callers:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180024C90 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     SHILAliasTranslate @ 0x18003CAA0 (SHILAliasTranslate.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18003D640 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18004049C (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180044958 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800483E4 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     SHGetFileInfoW @ 0x180052C4C (SHGetFileInfoW.c)
 *     GenerateUserAssocChangeNotification @ 0x18010128C (GenerateUserAssocChangeNotification.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1801AA734 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x180221D08 (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     ?_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z @ 0x180246E24 (-_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1802E82F8 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180317314 (-CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x18032AB38 (-_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x18032B1E8 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x1804165AC (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z @ 0x180424E68 (-_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x18042602C (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _CreateFileSysBindCtx(struct IBindCtx *a1, const struct _WIN32_FIND_DATAW *a2, struct IBindCtx **a3)
{
  HRESULT BindCtx; // ebx
  char *v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  _DWORD v10[2]; // [rsp+28h] [rbp-18h] BYREF
  int v11; // [rsp+30h] [rbp-10h]
  int v12; // [rsp+34h] [rbp-Ch]

  *a3 = 0LL;
  v9 = 0LL;
  BindCtx = -2147024882;
  v7 = (char *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *((_DWORD *)v7 + 2) = 1;
    *(_QWORD *)v7 = &CFileSysBindData::`vftable';
    memset_0(v7 + 40, 0, 0x250uLL);
    *((_QWORD *)v7 + 2) = 0LL;
    *(_OWORD *)(v7 + 24) = xmmword_1805C7390;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    BindCtx = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v7)(
                v7,
                &GUID_01e18d10_4d8b_11d2_855d_006008059367,
                &v9);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( BindCtx >= 0 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)v9 + 24LL))(v9, a2);
    BindCtx = 0;
    *a3 = a1;
    if ( a1 )
    {
      ((void (__fastcall *)(struct IBindCtx *))a1->lpVtbl->AddRef)(a1);
    }
    else
    {
      BindCtx = CreateBindCtx(0, a3);
      if ( BindCtx < 0 )
      {
LABEL_14:
        if ( BindCtx >= 0 )
          ((void (__fastcall *)(_QWORD, const unsigned __int16 *, __int64))(*a3)->lpVtbl->RegisterObjectParam)(
            *a3,
            L"File System Bind Data",
            v9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        return (unsigned int)BindCtx;
      }
    }
    v10[1] = 0;
    v12 = 0;
    v10[0] = 16;
    v11 = 4096;
    if ( a1 )
    {
      BindCtx = ((__int64 (__fastcall *)(struct IBindCtx *, _DWORD *))a1->lpVtbl->GetBindOptions)(a1, v10);
      v11 = 4096;
    }
    if ( BindCtx < 0
      || (BindCtx = ((__int64 (__fastcall *)(_QWORD, _DWORD *))(*a3)->lpVtbl->SetBindOptions)(*a3, v10), BindCtx < 0) )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)a3);
    }
    goto LABEL_14;
  }
  return (unsigned int)BindCtx;
}
