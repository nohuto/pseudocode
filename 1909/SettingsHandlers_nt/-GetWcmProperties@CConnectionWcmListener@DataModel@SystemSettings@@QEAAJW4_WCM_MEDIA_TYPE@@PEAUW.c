/*
 * XREFs of ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18010D8B0
 * Callers:
 *     ?RePopulateSettingValues@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18010002C (-RePopulateSettingValues@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180100A20 (-_Initialize@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x1801017BC (-_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ @ 0x1801018C4 (-_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1801019D8 (-_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z @ 0x180101B60 (-_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z.c)
 *     ?get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180101C50 (-get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?DoGetValueAsyncWork@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXXZ @ 0x180102480 (-DoGetValueAsyncWork@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1801025F0 (-HandleNotification@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXUListenerCall.c)
 *     ?RePopulateSettingValues@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1801059FC (-RePopulateSettingValues@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1801086D8 (-_Initialize@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180108730 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180108A2C (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180108BB4 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180108CC8 (-_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x180108E94 (-_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RequestForPinState@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180108FAC (-_RequestForPinState@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18010A7EC (-RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18010B074 (-_Initialize@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lookup@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEBA_NAEBW4_WCM_MEDIA_TYPE@@AEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18010D9F4 (-Lookup@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_T.c)
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(__int64 a1, int a2, void *a3)
{
  unsigned int v5; // ebp
  _RTL_CRITICAL_SECTION *v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  memset_0(a3, 0, 0x248uLL);
  v5 = -2147023728;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v7 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  if ( (unsigned __int8)ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::Lookup(
                          a1 + 232,
                          &v8,
                          a3) )
    v5 = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return v5;
}
