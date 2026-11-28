/*
 * XREFs of ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800665C4
 * Callers:
 *     GetCachedIniForFolder @ 0x1800253F8 (GetCachedIniForFolder.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x18002D05C (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18002DEF4 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18004AF5C (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800690D0 (-QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x180071E60 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     _lambda_d16159101d75df9c006522b242f39b44_::operator() @ 0x180078B50 (_lambda_d16159101d75df9c006522b242f39b44_--operator().c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800AB9A0 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800C0030 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C6414 (-GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x1801C8434 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801D22A8 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801D2D94 (-_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z @ 0x1801D4924 (-_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z.c)
 *     ?_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z @ 0x1801D767C (-_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z.c)
 *     ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x1801F3DB8 (-_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z.c)
 *     ?_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z @ 0x180227798 (-_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023ED90 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     SaveTopViewSettings @ 0x18028D8B0 (SaveTopViewSettings.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CF530 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureCallback@CFolder2Shim@@AEAAJXZ @ 0x180406A34 (-_EnsureCallback@CFolder2Shim@@AEAAJXZ.c)
 *     ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18045A0E4 (-_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS.c)
 *     ?QueryObject@CHomeGroupUserGroupedFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180463690 (-QueryObject@CHomeGroupUserGroupedFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     FolderMustForceFullText @ 0x1804EE774 (FolderMustForceFullText.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_QueryObject(struct IUnknown *a1, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  if ( a1 )
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
           &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v9 + 24LL))(
             v9,
             a2,
             a3,
             a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
