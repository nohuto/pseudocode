/*
 * XREFs of ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E94B8
 * Callers:
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800E8B08 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800E9114 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EAA38 (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EBB6C (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x1801A8E30 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?_GetItemNameForUndo@CApplyPropertiesUndoUnit@@UEAAJPEAPEAG@Z @ 0x180253D40 (-_GetItemNameForUndo@CApplyPropertiesUndoUnit@@UEAAJPEAPEAG@Z.c)
 *     ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802975F8 (-_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEA.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180297790 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802E8C80 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1802EA7BC (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F2A88 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x180305970 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     ?GetDirectoryAlloc@CACLIShellFolder@@UEAAJPEAPEAG@Z @ 0x180316EB0 (-GetDirectoryAlloc@CACLIShellFolder@@UEAAJPEAPEAG@Z.c)
 *     ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18037CEA0 (-EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18037CF90 (-FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x18045CD44 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x18050C7C0 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18003FA80 (SHBindToObject.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E9D58 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DisplayNameOfAsString(
        IShellFolder *psf,
        const struct _ITEMIDLIST_RELATIVE *a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  void *v5; // rcx
  const struct _ITEMIDLIST_RELATIVE *v8; // rbx
  const ITEMIDLIST *v9; // rsi
  HRESULT v10; // edi
  _WORD *v11; // rax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-168h] BYREF
  void *ppv; // [rsp+38h] [rbp-160h] BYREF
  STRRET pstr; // [rsp+40h] [rbp-158h] BYREF

  *a4 = 0LL;
  v5 = 0LL;
  ppv = 0LL;
  v8 = a2;
  v9 = 0LL;
  v10 = -2147024809;
  if ( a2 )
  {
    if ( !psf || *(_WORD *)a2 && (v11 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2)) != 0LL && *v11 )
    {
      v10 = SHILCloneParent(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( v10 < 0 )
      {
LABEL_13:
        v5 = ppv;
        goto LABEL_14;
      }
      v10 = SHBindToObject(psf, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
              psf,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &ppv);
    }
    if ( v10 >= 0 )
    {
      v9 = (const ITEMIDLIST *)v8;
      while ( *(_WORD *)v8 )
      {
        v9 = (const ITEMIDLIST *)v8;
        v8 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v8 + *(unsigned __int16 *)v8);
      }
    }
    goto LABEL_13;
  }
LABEL_14:
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, _QWORD, STRRET *))(*(_QWORD *)v5 + 88LL))(
            v5,
            v9,
            a3,
            &pstr);
    if ( v10 >= 0 )
      v10 = StrRetToStrW(&pstr, v9, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v10;
}
