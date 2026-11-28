/*
 * XREFs of ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803877F4
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x180389660 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180389800 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x18038C580 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x18038C660 (-CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18038D0D8 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18038D8B4 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1800346F8 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

CQuickLinkInfoPriv *__fastcall CQuickLinkInfoPriv::CQuickLinkInfoPriv(CQuickLinkInfoPriv *this)
{
  CPropertyStoreHelper::CPropertyStoreHelper(this, 0LL);
  *((_QWORD *)this + 12) = 0LL;
  memset_0((char *)this + 8, 0, 0x58uLL);
  return this;
}
