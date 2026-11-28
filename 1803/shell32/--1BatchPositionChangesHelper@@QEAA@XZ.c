/*
 * XREFs of ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x180081EE0
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18000FF40 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800100B0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18007A208 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18007F590 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x18007FF10 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800814E0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800B111C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x180185CA0 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18039E8E0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18039EDC0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18039FF70 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180081240 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BatchPositionChangesHelper::~BatchPositionChangesHelper(BatchPositionChangesHelper *this, __int64 a2)
{
  char *v2; // rbx
  CListViewHost *v4; // rcx
  void (__fastcall *v5)(CListViewHost *, char); // rax

  v2 = (char *)this + 8;
  v4 = (CListViewHost *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    LOBYTE(a2) = *(_BYTE *)this;
    v5 = *(void (__fastcall **)(CListViewHost *, char))(*(_QWORD *)v4 + 48LL);
    if ( v5 == CListViewHost::FinishAndSaveBatchPositionChanges )
      CListViewHost::FinishAndSaveBatchPositionChanges(v4, a2);
    else
      v5(v4, a2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v2);
}
