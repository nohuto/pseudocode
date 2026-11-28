/*
 * XREFs of ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1803636AC
 * Callers:
 *     ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x18035D0BC (--1CDataTransferBrokerCallbacks@@EEAA@XZ.c)
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x18035ED20 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18035F060 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x180362AEC (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x180361E14 (--_GCQuickLinkInfoPriv@@QEAAPEAXI@Z.c)
 */

void __fastcall CQuickLinkList::_ClearList(CQuickLinkList *this)
{
  unsigned __int64 v1; // rsi
  unsigned __int64 i; // rbx
  CQuickLinkInfoPriv *v4; // rcx

  v1 = *((_QWORD *)this + 1);
  for ( i = 0LL; i < v1; ++i )
  {
    v4 = *(CQuickLinkInfoPriv **)(*(_QWORD *)this + 8 * i);
    if ( v4 )
      CQuickLinkInfoPriv::`scalar deleting destructor'(v4);
  }
  CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((__int64)this);
}
