/*
 * XREFs of ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AA328
 * Callers:
 *     ?get_IsApplicable@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009ADA0 (-get_IsApplicable@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x18009AE20 (-GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?HandleNotification@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009AEB0 (-HandleNotification@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackE.c)
 *     ?_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ @ 0x18009BCD4 (-_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x18009C244 (-_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x18009C814 (-_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009CB90 (-get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z @ 0x18009CE08 (-_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z.c)
 *     ?HandleNotification@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009D7F0 (-HandleNotification@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXUListenerCall.c)
 *     ?DoGetValueAsyncWork@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXXZ @ 0x18009D890 (-DoGetValueAsyncWork@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?get_IsApplicable@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009DB70 (-get_IsApplicable@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?HandleNotification@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009DC20 (-HandleNotification@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackE.c)
 *     ?DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ @ 0x18009DCB0 (-DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009EFA0 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A0330 (-_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A10C8 (-_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1720 (-_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A2D78 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A47C8 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x1800A7000 (-GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?HandleNotification@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800A70A0 (-HandleNotification@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEvent.c)
 * Callees:
 *     ?Lookup@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEBA_NAEBW4_WCM_MEDIA_TYPE@@AEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AACCC (-Lookup@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_T.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(__int64 a1, int a2, void *a3)
{
  unsigned int v5; // esi
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  memset_0(a3, 0, 0x248uLL);
  v5 = -2147023728;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  if ( (unsigned __int8)ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::Lookup(
                          a1 + 232,
                          &v7,
                          a3) )
    v5 = 0;
  if ( a1 != -192 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  return v5;
}
