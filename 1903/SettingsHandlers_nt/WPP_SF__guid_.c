/*
 * XREFs of WPP_SF__guid_ @ 0x180201A08
 * Callers:
 *     ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801FDB60 (-GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 *     ?LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801FDEB0 (-LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801FE3FC (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1801FEB80 (-_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@.c)
 *     ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1801FF39C (-_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801FF5E4 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x1801FF73C (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x1801FFBA0 (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x1801FFF40 (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18020025C (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x180200C5C (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AE.c)
 *     ?GetConnectionFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1802147B8 (-GetConnectionFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z.c)
 *     ?GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x180214908 (-GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF__guid_(TRACEHANDLE a1, USHORT a2, const GUID *a3, __int64 a4)
{
  return TraceMessage(a1, 0x2Bu, a3, a2, a4, 16LL, 0LL);
}
