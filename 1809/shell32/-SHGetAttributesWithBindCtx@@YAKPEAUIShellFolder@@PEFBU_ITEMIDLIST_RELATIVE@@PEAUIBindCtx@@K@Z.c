/*
 * XREFs of ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800450B0
 * Callers:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002A510 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037B60 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180040980 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z @ 0x1800B7B80 (-_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z.c)
 *     ?ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ @ 0x1800C639C (-ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800EB208 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800EB98C (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?SHGetAttributes@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x1801BB9CC (-SHGetAttributes@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x1801E4F94 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1801E9B94 (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EDC60 (-_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x1802042E4 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180206D30 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x18024E770 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x180258880 (-_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z.c)
 *     ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18027AA40 (-CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180295650 (-AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x1802959A4 (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 *     ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x1803043D0 (-Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x180305C80 (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z @ 0x180316588 (-_GetRealMyDocsAttributes@CMyDocsFolder@@AEAAKK@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x180325424 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x18032A664 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18037CEA0 (-EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18037CF90 (-FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x1803981A0 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x180414BDC (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z @ 0x18043794C (-DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x18043AA68 (-_FilterItem@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStat.c)
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x18045CD44 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 *     ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18045E0BC (-_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_UseShortcut@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18045E1A8 (-_UseShortcut@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180463FE4 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180485644 (-OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x18049314C (-GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLi.c)
 *     ?_TBStyleForPidl@CISFBand@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z @ 0x180508190 (-_TBStyleForPidl@CISFBand@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z.c)
 *     ?_TryCascadingItem@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@I@Z @ 0x180508210 (-_TryCascadingItem@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x180511E30 (-OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z.c)
 *     ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z @ 0x180524220 (-v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180524450 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18003FA80 (SHBindToObject.c)
 *     ILClone @ 0x1800406C0 (ILClone.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042BCC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILRemoveLastID @ 0x180045220 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetAttributesWithBindCtx(IShellFolder *psf, const ITEMIDLIST *a2, struct IBindCtx *a3, int a4)
{
  const ITEMIDLIST *v5; // rdi
  unsigned int v7; // ebx
  ITEMIDLIST *v8; // rax
  ITEMIDLIST *v9; // rbp
  HRESULT v10; // r15d
  const ITEMIDLIST *v11; // rcx
  int v12; // edi
  void *ppv; // [rsp+30h] [rbp-58h] BYREF
  const ITEMIDLIST *v15; // [rsp+38h] [rbp-50h] BYREF
  int v16; // [rsp+40h] [rbp-48h] BYREF

  ppv = 0LL;
  v5 = a2;
  v15 = 0LL;
  v7 = 0;
  if ( a2 )
  {
    if ( psf && (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)a2) )
    {
      v10 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
              psf,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &ppv);
    }
    else
    {
      v8 = ILClone(v5);
      v9 = v8;
      if ( !v8 )
        return v7;
      ILRemoveLastID(v8);
      v10 = SHBindToObject(psf, v9, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      CoTaskMemFree(v9);
    }
    if ( v10 >= 0 )
    {
      v11 = v5;
      while ( v5->mkid.cb )
      {
        v11 = v5;
        v5 = (const ITEMIDLIST *)((char *)v5 + v5->mkid.cb);
      }
      v15 = v11;
      v16 = a4;
      v12 = (*(__int64 (__fastcall **)(void *, __int64, const ITEMIDLIST **, int *))(*(_QWORD *)ppv + 72LL))(
              ppv,
              1LL,
              &v15,
              &v16);
      if ( v12 >= 0 )
        v7 = a4 & v16;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v12 >= 0
        && (v7 & 0x20C00000) == 0x20400000
        && (a4 & 0x800000) != 0
        && (SHGetObjectCompatFlags(psf, 0LL) & 0x200) != 0 )
      {
        return v7 & 0xFF3FFFFF | 0x800000;
      }
    }
  }
  return v7;
}
