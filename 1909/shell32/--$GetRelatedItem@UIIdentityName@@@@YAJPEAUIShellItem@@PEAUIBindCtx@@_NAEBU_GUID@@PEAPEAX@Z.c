/*
 * XREFs of ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180014E84
 * Callers:
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18001A3D0 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     IsLibraryCreatedByPolicyHelper @ 0x18001F230 (IsLibraryCreatedByPolicyHelper.c)
 *     ?CompareIDListCallback@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0_J@Z @ 0x1801E0FF0 (-CompareIDListCallback@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0_J@Z.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x1801E29A8 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1801E3E58 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1801E559C (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x180251C94 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180251E84 (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?_GetLibraryDataObject@CUsersLibrariesDropTarget@@AEAAJPEAUIShellItem@@PEAUIDataObject@@PEAPEAU3@@Z @ 0x18029AFC0 (-_GetLibraryDataObject@CUsersLibrariesDropTarget@@AEAAJPEAUIShellItem@@PEAUIDataObject@@PEAPEAU3.c)
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18030EC70 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPE.c)
 *     ?_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z @ 0x18036226C (-_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z.c)
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x180363388 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x18038B6C0 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z @ 0x18038BECC (-_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z.c)
 *     ?GetItemVolumeRoot@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B4090 (-GetItemVolumeRoot@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EvaluateVerbStateForSelectionHelper@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x1803BF1F8 (-EvaluateVerbStateForSelectionHelper@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudF.c)
 *     ?CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1804586C0 (-CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?EnterFolder@CLibrariesTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x1804588C0 (-EnterFolder@CLibrariesTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?IsCopySupported@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x180458E00 (-IsCopySupported@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 *     ?LeaveFolder@CLibrariesTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180458ED0 (-LeaveFolder@CLibrariesTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OpenItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1804590B0 (-OpenItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180459270 (-RecycleItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180459460 (-RemoveItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x180459530 (-RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18046A5B0 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x18046ABA0 (-SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?IsRemoteLibrary@@YAHPEAUIShellItem@@@Z @ 0x1804D51F0 (-IsRemoteLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ @ 0x1804D56B8 (-_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804D873C (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 *     ?_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z @ 0x1804E47B8 (-_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetRelatedItem<IIdentityName>(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  *a5 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         a2,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v10) < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))a1)(a1, a4, a5);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v9);
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9)(v9, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v7 < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))a1)(a1, a4, a5);
  return (unsigned int)v7;
}
