/*
 * XREFs of ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E4E40
 * Callers:
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D7148 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D735C (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800E44D8 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800E4AC8 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x1801AABD0 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?_GetItemNameForUndo@CApplyPropertiesUndoUnit@@UEAAJPEAPEAG@Z @ 0x18025AED0 (-_GetItemNameForUndo@CApplyPropertiesUndoUnit@@UEAAJPEAPEAG@Z.c)
 *     ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18029D978 (-_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEA.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x18029DB10 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802EDF60 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1802EFAAC (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F7E68 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x18030BB60 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     ?GetDirectoryAlloc@CACLIShellFolder@@UEAAJPEAPEAG@Z @ 0x18031C830 (-GetDirectoryAlloc@CACLIShellFolder@@UEAAJPEAPEAG@Z.c)
 *     ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180381F00 (-EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180381FF0 (-FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x18045E790 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x18050E000 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800A1180 (SHBindToObject.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E3594 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DisplayNameOfAsString(
        IShellFolder *psf,
        const ITEMIDLIST *a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  void *v5; // rcx
  const ITEMIDLIST *v8; // rbx
  const ITEMIDLIST *v9; // rsi
  int v10; // edi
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
    if ( !psf || a2->mkid.cb && (v11 = (USHORT *)((char *)&a2->mkid.cb + a2->mkid.cb)) != 0LL && *v11 )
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
      v9 = v8;
      while ( v8->mkid.cb )
      {
        v9 = v8;
        v8 = (const ITEMIDLIST *)((char *)v8 + v8->mkid.cb);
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
