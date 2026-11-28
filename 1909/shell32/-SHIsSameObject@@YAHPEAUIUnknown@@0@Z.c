/*
 * XREFs of ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18003B590
 * Callers:
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x18003A740 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x18006BB84 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18006BC30 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800770A0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1801EE064 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802E04DC (-_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@.c)
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18032DEA0 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z @ 0x180359078 (-_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z.c)
 *     ?_RemoveUsersFilesDescriptionFromCollection@CWSDPublisher@@AEAAJPEAUIObjectCollection@@PEAUIUsersFilesDescription@@@Z @ 0x1803648EC (-_RemoveUsersFilesDescriptionFromCollection@CWSDPublisher@@AEAAJPEAUIObjectCollection@@PEAUIUser.c)
 *     ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z @ 0x1803AC6F0 (-SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@.c)
 *     ?HostControlHasFocus@CLinguisticAlternativeGenerator@@UEAAJPEAH@Z @ 0x1803CAA00 (-HostControlHasFocus@CLinguisticAlternativeGenerator@@UEAAJPEAH@Z.c)
 *     ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z @ 0x18040C81C (-_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x18040F754 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 *     ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z @ 0x180508550 (-SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x1805098EC (-_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z.c)
 *     ?_CacheSubActiveBand@CMenuSite@@IEAAXPEAUIUnknown@@@Z @ 0x18050A538 (-_CacheSubActiveBand@CMenuSite@@IEAAXPEAUIUnknown@@@Z.c)
 *     ?SetSubMenu@CMenuDeskBar@@UEAAJPEAUIMenuPopup@@H@Z @ 0x18050B6A0 (-SetSubMenu@CMenuDeskBar@@UEAAJPEAUIMenuPopup@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHIsSameObject(struct IUnknown *a1, struct IUnknown *a2)
{
  unsigned int v2; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  int v6; // edi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( !a1 || !a2 )
    return 0LL;
  if ( a1 == a2 )
    return 1LL;
  lpVtbl = a1->lpVtbl;
  v8 = 0LL;
  v7 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v8) >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v7);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v6 >= 0 && v8 == v7 )
      return 1;
  }
  return v2;
}
