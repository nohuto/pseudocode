/*
 * XREFs of PplDestroyLookasideList @ 0x1C01BCEC8
 * Callers:
 *     TcpStartEndpointModule @ 0x1C00A2F60 (TcpStartEndpointModule.c)
 *     WfpAleInitialize @ 0x1C00A38B8 (WfpAleInitialize.c)
 *     WfpAleInitializeEndpoints @ 0x1C00A3EA8 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00A3F7C (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C00A4048 (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00A470C (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00A4914 (WfpAleInitializeSecurityTracking.c)
 *     TcpStartTcbModule @ 0x1C00A5110 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C013E700 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C0141D20 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C0146280 (TcpStopSynTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C0147070 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C014A5C0 (TcpStopReassemblyModule.c)
 *     InetStopInspectionModule @ 0x1C0152410 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C015BAF0 (WfpAleUninitialize.c)
 *     WfpAleUninitializeEndpoints @ 0x1C015C500 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0161370 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C0164610 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleUninitializePeerTable @ 0x1C016AD5C (WfpAleUninitializePeerTable.c)
 *     IPSecUnInitAllModules @ 0x1C023E8CC (IPSecUnInitAllModules.c)
 * Callees:
 *     PplpFreeOneLookasideList @ 0x1C01BCF70 (PplpFreeOneLookasideList.c)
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
