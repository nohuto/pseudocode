/*
 * XREFs of ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x180308A54
 * Callers:
 *     ?CloneSharableItemDescriptor@@YAJPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAU1@@Z @ 0x180308558 (-CloneSharableItemDescriptor@@YAJPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAU1@@Z.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180308A90 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x180321E70 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 *     ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z @ 0x1803254EC (-CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVEle.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x18032C1F8 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeSharableItemDescriptor(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(a1[2]);
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
}
