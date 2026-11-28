/*
 * XREFs of PplDestroyLookasideList @ 0x1C01B26F8
 * Callers:
 *     TcpStartTcbModule @ 0x1C0106E80 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C0107620 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C010AE90 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C0111640 (TcpStopSynTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0112BB0 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x1C01130B0 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C01176D0 (TcpStopReassemblyModule.c)
 *     InetStartInspectionModule @ 0x1C0120E48 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C0121658 (InetStopInspectionModule.c)
 *     WfpDestroyPerProcessorLookasideList @ 0x1C0125304 (WfpDestroyPerProcessorLookasideList.c)
 *     WfpAleInitialize @ 0x1C012EE14 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012F0C8 (WfpAleUninitialize.c)
 *     WfpAleInitializeEndpoints @ 0x1C012F6F0 (WfpAleInitializeEndpoints.c)
 *     WfpAleUninitializeEndpoints @ 0x1C012FAA8 (WfpAleUninitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C01345CC (WfpAleInitializePeerManagement.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0134A1C (WfpAleUninitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0136928 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C0137FC0 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleUninitializePeerTable @ 0x1C013F064 (WfpAleUninitializePeerTable.c)
 *     IPSecUnInitAllModules @ 0x1C023D3D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     PplpFreeOneLookasideList @ 0x1C01B28AC (PplpFreeOneLookasideList.c)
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
