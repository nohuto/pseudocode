/*
 * XREFs of ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x180389600
 * Callers:
 *     ?CloneSharableItemDescriptor@@YAJPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAU1@@Z @ 0x180389084 (-CloneSharableItemDescriptor@@YAJPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAU1@@Z.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180389654 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x1803A50F0 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 *     ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z @ 0x1803A8F40 (-CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVEle.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803B05F8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeSharableItemDescriptor(SHARABLE_ITEM_DESCRIPTOR *pItemDescriptor)
{
  CoTaskMemFree(pItemDescriptor->pszTitle);
  CoTaskMemFree(pItemDescriptor->pszDescription);
  CoTaskMemFree(pItemDescriptor->pszAccName);
  pItemDescriptor->pszTitle = 0LL;
  pItemDescriptor->pszDescription = 0LL;
  pItemDescriptor->pszAccName = 0LL;
}
