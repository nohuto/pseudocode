/*
 * XREFs of ILIsEqual @ 0x18002A3E0
 * Callers:
 *     ?IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000CC50 (-IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002A178 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x18002D040 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180031D70 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180036370 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800372F0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x180037910 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180099030 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A0688 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x1800A8288 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 *     ??$FindEx@VCMatchSuspendedChild@FileSystemInterruptSource@@@?$CTSimpleFixedArray@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@@@@@QEBAJAEBVCMatchSuspendedChild@FileSystemInterruptSource@@AEBV?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@PEA_K_K@Z @ 0x1800D7548 (--$FindEx@VCMatchSuspendedChild@FileSystemInterruptSource@@@-$CTSimpleFixedArray@V-$CComPtr@VCSu.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z @ 0x1800EB864 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1800EC100 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?IsChildSuspended@FileSystemInterruptSource@@IEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18014CAE0 (-IsChildSuspended@FileSystemInterruptSource@@IEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18014F138 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18017548C (-_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x18017B070 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18017C8D0 (-EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180180740 (-Initialize@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180195190 (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x1801960EC (IDListsDifferOnlyByFilterOrStack.c)
 *     ?IncludeItem@CSubQueryRootFilter@@UEAAJPEAUIShellItem@@@Z @ 0x180199480 (-IncludeItem@CSubQueryRootFilter@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x180199CB0 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18019B920 (-_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_IsNetworkFolder@CScopeDialog@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18019C570 (-_IsNetworkFolder@CScopeDialog@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180202320 (-_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x180208B54 (-InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18021218C (-BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x180213998 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x18025F240 (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1802C402C (-OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1802C8220 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?IsEqualID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802CA550 (-IsEqualID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?FindFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x18032C150 (-FindFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x180333450 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?_EnumProcCloseFolder@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180396B60 (-_EnumProcCloseFolder@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1803DE0A0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1803DEE9C (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E0110 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804213A0 (-DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?BrowseCallback@@YAHPEAUHWND__@@I_J1@Z @ 0x1804249E0 (-BrowseCallback@@YAHPEAUHWND__@@I_J1@Z.c)
 *     ILIsEqualByAlias @ 0x180471C28 (ILIsEqualByAlias.c)
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18047BBB8 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047BE34 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnChange@CISFBand@@MEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18048FDA0 (-OnChange@CISFBand@@MEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18049A150 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18049CF70 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x18049EFCC (-_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x18049F190 (-_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804C3F00 (-IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18002A50C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall ILIsEqual(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2)
{
  BOOL v3; // ebx
  int v5; // eax
  __int64 v6; // rdi
  int v7; // esi
  __int64 v8; // rsi
  unsigned int v9; // r12d
  unsigned int v10; // edx
  int v12; // eax
  unsigned int v13; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v14[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  v15 = 0LL;
  v5 = STORAGE_SHGetDesktopFolderWorker(&v15);
  v6 = v15;
  v7 = v5;
  if ( v5 >= 0 )
  {
    v8 = 0x10000000LL;
    if ( pidl1 == pidl2
      || (v9 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)pidl1, v14),
          v10 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)pidl2, &v13),
          v14[0] == v13)
      && v9 == v10
      && !memcmp_0(pidl1, pidl2, v9) )
    {
      v7 = 0;
    }
    else
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, unsigned int *))v6)(
             v6,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             v14) < 0 )
        v8 = 0LL;
      else
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST, LPCITEMIDLIST))(*(_QWORD *)v6 + 56LL))(
              v6,
              v8,
              pidl1,
              pidl2);
      v6 = v15;
      v7 = v12;
    }
  }
  if ( v6 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  LOBYTE(v3) = v7 == 0;
  return v3;
}
