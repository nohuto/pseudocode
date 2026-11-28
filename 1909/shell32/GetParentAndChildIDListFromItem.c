/*
 * XREFs of GetParentAndChildIDListFromItem @ 0x1800BEF54
 * Callers:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x180028FF4 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 *     _anonymous_namespace_::IsChildOfDataSource @ 0x1800BEE9C (_anonymous_namespace_--IsChildOfDataSource.c)
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x1801C6F94 (-HasWordWheel@@YAHPEAUIShellItem@@@Z.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x18021F584 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z @ 0x1802520FC (-GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z.c)
 *     ?Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z @ 0x180282D24 (-Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18028AF98 (-GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x1802BB814 (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x1802E4014 (-_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1803128C0 (-v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAP.c)
 *     ?v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180312950 (-v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEA.c)
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18032DEA0 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180381678 (-GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z @ 0x1803C056C (-SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z.c)
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x1803FA6A4 (-OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x180400C10 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z @ 0x1804010D0 (-v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18041FF60 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180463634 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumIDList@@@Z @ 0x180463EA8 (-_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumID.c)
 *     ?_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ @ 0x1804819D0 (-_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ @ 0x180481A88 (-_ShowContextMenu@ConflictItemElement@@AEAA_NXZ.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1804CB030 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x1804D1B30 (-_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1804D3314 (-_SetItemDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z @ 0x1804D3C10 (-v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z.c)
 *     ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z @ 0x1804E65FC (-ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x1804EDC08 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetParentAndChildIDListFromItem(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        _QWORD *a3,
        LPVOID *a4)
{
  int v7; // edi
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  if ( a4 )
    *a4 = 0LL;
  *a3 = 0LL;
  v7 = (**a1)(a1, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v10);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v10 + 32LL))(v10, 0LL, &v9, a4);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9)(v9, a2, a3);
      if ( v7 < 0 && a4 )
      {
        CoTaskMemFree(*a4);
        *a4 = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
