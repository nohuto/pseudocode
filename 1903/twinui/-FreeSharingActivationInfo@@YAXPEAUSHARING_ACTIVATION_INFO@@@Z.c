/*
 * XREFs of ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180389654
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x180388A70 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x18038924C (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ??_GQuickLinkTile@@EEAAPEAXI@Z @ 0x1803A8C40 (--_GQuickLinkTile@@EEAAPEAXI@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AE468 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AE734 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x18045CC14 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x180389600 (-FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 */

void __fastcall FreeSharingActivationInfo(SHARING_ACTIVATION_INFO *pSharingActivationInfo)
{
  FreeSharableItemDescriptor(&pSharingActivationInfo->itemDescriptor);
  CoTaskMemFree(pSharingActivationInfo->pszTargetId);
  CoTaskMemFree(pSharingActivationInfo->pszAppId);
  CoTaskMemFree(pSharingActivationInfo->pszPackageId);
  CoTaskMemFree(pSharingActivationInfo->pszAcId);
  memset_0((void *)pSharingActivationInfo, 0, sizeof(SHARING_ACTIVATION_INFO));
}
