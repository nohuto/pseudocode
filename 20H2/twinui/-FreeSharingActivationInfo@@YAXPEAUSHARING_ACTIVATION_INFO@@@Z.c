/*
 * XREFs of ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x18035DF60
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x18035D310 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x18035DC0C (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ??_GQuickLinkTile@@EEAAPEAXI@Z @ 0x180375A50 (--_GQuickLinkTile@@EEAAPEAXI@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18037A81C (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18037AAD8 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x180429B50 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x18035DF0C (-FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 */

void __fastcall FreeSharingActivationInfo(LPVOID *a1)
{
  FreeSharableItemDescriptor(a1 + 6);
  CoTaskMemFree(*a1);
  CoTaskMemFree(a1[2]);
  CoTaskMemFree(a1[3]);
  CoTaskMemFree(a1[4]);
  memset_0(a1, 0, 0x48uLL);
}
