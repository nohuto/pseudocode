/*
 * XREFs of PplDestroyLookasideList @ 0x1C01BD408
 * Callers:
 *     TcpStartEndpointModule @ 0x1C00A1890 (TcpStartEndpointModule.c)
 *     WfpAleInitialize @ 0x1C00A21E8 (WfpAleInitialize.c)
 *     WfpAleInitializeEndpoints @ 0x1C00A27D8 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00A28AC (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C00A2978 (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00A303C (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00A3244 (WfpAleInitializeSecurityTracking.c)
 *     TcpStartTcbModule @ 0x1C00A3A40 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C013ED70 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C0142390 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C01468F0 (TcpStopSynTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C01476E0 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C014AC30 (TcpStopReassemblyModule.c)
 *     InetStopInspectionModule @ 0x1C0152A40 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C015C120 (WfpAleUninitialize.c)
 *     WfpAleUninitializeEndpoints @ 0x1C015CB30 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0161978 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C0164C20 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleUninitializePeerTable @ 0x1C016B36C (WfpAleUninitializePeerTable.c)
 *     IPSecUnInitAllModules @ 0x1C023E8CC (IPSecUnInitAllModules.c)
 * Callees:
 *     PplpFreeOneLookasideList @ 0x1C01BD4B0 (PplpFreeOneLookasideList.c)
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
