/*
 * XREFs of PplDestroyLookasideList @ 0x1C01A2B70
 * Callers:
 *     TcpStartTcbModule @ 0x1C00F7EC0 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C00F8500 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C00FC1E0 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C0106820 (TcpStopSynTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0107F50 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x1C0108340 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C010AA70 (TcpStopReassemblyModule.c)
 *     TcpStartOffloadModule @ 0x1C010DE00 (TcpStartOffloadModule.c)
 *     TcpStopOffloadModule @ 0x1C010DFD0 (TcpStopOffloadModule.c)
 *     InetStartInspectionModule @ 0x1C0119454 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C0119C10 (InetStopInspectionModule.c)
 *     WfpAleInitialize @ 0x1C01270F4 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0127368 (WfpAleUninitialize.c)
 *     WfpAleInitializeEndpoints @ 0x1C0127910 (WfpAleInitializeEndpoints.c)
 *     WfpAleUninitializeEndpoints @ 0x1C0127E10 (WfpAleUninitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C012C1A0 (WfpAleInitializePeerManagement.c)
 *     WfpAleUninitializePeerManagement @ 0x1C012C560 (WfpAleUninitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C012E3F8 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C012FA20 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C01349C0 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleUninitializePeerTable @ 0x1C0135F8C (WfpAleUninitializePeerTable.c)
 *     IPSecUnInitAllModules @ 0x1C0219180 (IPSecUnInitAllModules.c)
 * Callees:
 *     PplpFreeOneLookasideList @ 0x1C01A2CF0 (PplpFreeOneLookasideList.c)
 */

void __fastcall PplDestroyLookasideList(_QWORD *P, ULONG Tag)
{
  char *v2; // r14
  signed int MaximumProcessorCount; // eax
  int v6; // ebx
  PVOID *v7; // rdi

  if ( P )
  {
    v2 = (char *)P[4];
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v6 = MaximumProcessorCount;
    if ( MaximumProcessorCount >= 0 )
    {
      v7 = (PVOID *)&v2[8 * MaximumProcessorCount];
      do
      {
        if ( *v7 )
        {
          PplpFreeOneLookasideList(*v7, Tag);
          *v7 = 0LL;
        }
        --v7;
        --v6;
      }
      while ( v6 >= 0 );
    }
    ExFreePoolWithTag(v2, Tag);
    ExFreePoolWithTag(P, Tag);
  }
}
