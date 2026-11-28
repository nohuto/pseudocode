/*
 * XREFs of IppReconnectSubInterface @ 0x1C007CEFC
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C007E14C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C01480AC (IppCommitSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppStartRouterDiscovery @ 0x1C007CC7C (IppStartRouterDiscovery.c)
 *     IppReconnectAddresses @ 0x1C007D2C8 (IppReconnectAddresses.c)
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 *     IppValidateSettingsOnReconnect @ 0x1C007F758 (IppValidateSettingsOnReconnect.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C007F9F0 (IppResetNeighborsUnderNSLock.c)
 *     WPP_SF_Dsx @ 0x1C014C3BC (WPP_SF_Dsx.c)
 */

__int64 __fastcall IppReconnectSubInterface(__int64 a1, char a2)
{
  __int64 v2; // rbx
  int v5; // edx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+40h] [rbp-18h]
  int v10; // [rsp+44h] [rbp-14h]

  v2 = *(_QWORD *)(a1 + 8);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dsx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      21,
      *(_QWORD *)(*(_QWORD *)v2 + 40LL),
      *(_DWORD *)(v2 + 8),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 8LL),
      *(_QWORD *)(a1 + 16));
  }
  *(_QWORD *)(v2 + 72) = _InterlockedIncrement64(&NlGlobalMediaConnectEpoch);
  IppResetNeighborsUnderNSLock(v2, a1, 0LL);
  IppReconnectAddresses(v2);
  *(_QWORD *)(v2 + 896) = 0LL;
  *(_QWORD *)(v2 + 904) = 0LL;
  if ( (*(_BYTE *)(v2 + 401) & 8) != 0 )
  {
    IppStartRouterDiscovery(v2);
    if ( (*(_BYTE *)(v2 + 400) & 2) == 0 )
      *(_BYTE *)(v2 + 401) |= 4u;
  }
  IppValidateSettingsOnReconnect(v2);
  v5 = 0;
  *(_DWORD *)(v2 + 572) = 0;
  if ( a2 && *(_DWORD *)(v2 + 32) == 1 )
    v5 = 1073746025;
  v7 = 1;
  v9 = 4;
  v10 = 16;
  v8 = v2 + 32;
  return IppNotifyInterfaceChange(v2, v5, 0, (unsigned int)&v7, 10);
}
