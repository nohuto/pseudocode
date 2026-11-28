/*
 * XREFs of ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x18038EC3C
 * Callers:
 *     ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x1803887BC (--1CDataTransferBrokerCallbacks@@EEAA@XZ.c)
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x18038A630 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18038A7D0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18038E0A8 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x18038D524 (--_GCQuickLinkInfoPriv@@QEAAPEAXI@Z.c)
 */

void __fastcall CQuickLinkList::_ClearList(CQuickLinkList *this)
{
  unsigned __int64 celem; // rsi
  unsigned __int64 i; // rbx
  CQuickLinkInfoPriv *v4; // rcx

  celem = this->_rgQuickLinks._celem;
  for ( i = 0LL; i < celem; ++i )
  {
    v4 = this->_rgQuickLinks._parray[i];
    if ( v4 )
      CQuickLinkInfoPriv::`scalar deleting destructor'(v4);
  }
  CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll(&this->_rgQuickLinks);
}
