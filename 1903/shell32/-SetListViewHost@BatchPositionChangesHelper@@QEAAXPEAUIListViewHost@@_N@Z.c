/*
 * XREFs of ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x18007A784
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800163D0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800489D0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800705CC (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x180077DE0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18007AD70 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800AD15C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800BF700 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800C4F70 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801CDAD0 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18040B4F0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18040B7D0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BatchPositionChangesHelper::SetListViewHost(
        BatchPositionChangesHelper *this,
        struct IListViewHost *a2,
        char a3)
{
  struct IListViewHost *v3; // rdi
  struct IListViewHost *v5; // rcx
  struct IListViewHost *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( !*((_BYTE *)this + 1) )
  {
    *(_BYTE *)this = a3;
    v5 = (struct IListViewHost *)*((_QWORD *)this + 1);
    if ( v5 != a2 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(struct IListViewHost *))(*(_QWORD *)a2 + 8LL))(a2);
        v5 = (struct IListViewHost *)*((_QWORD *)this + 1);
      }
      v6 = v5;
      *((_QWORD *)this + 1) = v3;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
      v5 = (struct IListViewHost *)*((_QWORD *)this + 1);
    }
    if ( v5 )
    {
      LOBYTE(a2) = *(_BYTE *)this;
      (*(void (__fastcall **)(struct IListViewHost *, struct IListViewHost *))(*(_QWORD *)v5 + 40LL))(v5, a2);
      *((_BYTE *)this + 1) = 1;
    }
  }
}
