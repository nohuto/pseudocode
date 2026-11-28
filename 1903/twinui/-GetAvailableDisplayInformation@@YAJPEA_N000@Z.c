/*
 * XREFs of ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18041C4B4
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180395D30 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x18001F0B0 (DSA_Create.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x1802BEBB4 (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18041C3D0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x18041C58C (GetAvailableDisplayInformationFromAdapterInfoList.c)
 *     GetDisplayConfigPathAndModeInfo @ 0x18041C710 (GetDisplayConfigPathAndModeInfo.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18041CCB8 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 */

__int64 __fastcall GetAvailableDisplayInformation(
        bool *pfIsSecondaryWiredDisplayConnected,
        bool *pfIsWirelessDisplayConnected,
        bool *pfIsConnectedWirelessDisplayActive,
        bool *pfIsUnconnectedForciblePortAvailable)
{
  int DisplayConfigPathAndModeInfo; // ebx
  DISPLAYCONFIG_PATH_INFO *v9; // rdx
  int v11; // [rsp+20h] [rbp-48h]
  unsigned int v12; // [rsp+28h] [rbp-40h]
  bool v13; // [rsp+30h] [rbp-38h]
  int *v14; // [rsp+38h] [rbp-30h]
  int *v15; // [rsp+40h] [rbp-28h]
  DISPLAYCONFIG_MODE_INFO *ppModeInfo; // [rsp+50h] [rbp-18h] BYREF
  unsigned int puiPathInfoCount; // [rsp+A0h] [rbp+38h] BYREF
  unsigned int puiModeInfoCount; // [rsp+A8h] [rbp+40h] BYREF
  CDSA<_AdapterInfo> adapterInfoList; // [rsp+B0h] [rbp+48h] BYREF
  DISPLAYCONFIG_PATH_INFO *ppPathInfo; // [rsp+B8h] [rbp+50h] BYREF

  adapterInfoList.m_hdsa = 0LL;
  *pfIsSecondaryWiredDisplayConnected = 0;
  *pfIsUnconnectedForciblePortAvailable = 0;
  *pfIsWirelessDisplayConnected = 0;
  *pfIsConnectedWirelessDisplayActive = 0;
  DisplayConfigPathAndModeInfo = GetDisplayConfigPathAndModeInfo(
                                   &puiPathInfoCount,
                                   &ppPathInfo,
                                   &puiModeInfoCount,
                                   &ppModeInfo);
  if ( DisplayConfigPathAndModeInfo >= 0 )
  {
    if ( CDSA_Base<CColumnList::ALCOLINFO>::Destroy(&adapterInfoList)
      || (DisplayConfigPathAndModeInfo = ResultFromKnownLastError(), DisplayConfigPathAndModeInfo >= 0) )
    {
      adapterInfoList.m_hdsa = g_pfn_DSA_Create(32, 3);
      if ( adapterInfoList.m_hdsa
        || (DisplayConfigPathAndModeInfo = ResultFromKnownLastError(), DisplayConfigPathAndModeInfo >= 0) )
      {
        DisplayConfigPathAndModeInfo = _BuildDisplayIndex(
                                         ppPathInfo,
                                         v9,
                                         puiPathInfoCount,
                                         &adapterInfoList,
                                         v11,
                                         v12,
                                         v13,
                                         v14,
                                         v15);
        if ( DisplayConfigPathAndModeInfo >= 0 )
        {
          GetAvailableDisplayInformationFromAdapterInfoList(
            &adapterInfoList,
            pfIsSecondaryWiredDisplayConnected,
            pfIsWirelessDisplayConnected,
            pfIsConnectedWirelessDisplayActive,
            pfIsUnconnectedForciblePortAvailable);
          ClearAdapterInfo(&adapterInfoList, 1);
        }
      }
    }
  }
  return (unsigned int)DisplayConfigPathAndModeInfo;
}
