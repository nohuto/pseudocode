/*
 * XREFs of PplDestroyLookasideList @ 0x1C01B1908
 * Callers:
 *     TcpStartTcbModule @ 0x1C0106620 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C0106DC0 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C010A630 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C0110DE0 (TcpStopSynTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0112350 (TcpStartEndpointModule.c)
 *     TcpStopEndpointModule @ 0x1C0112850 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C0116E70 (TcpStopReassemblyModule.c)
 *     InetStartInspectionModule @ 0x1C0120338 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C0120B48 (InetStopInspectionModule.c)
 *     WfpAleInitialize @ 0x1C012E354 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012E608 (WfpAleUninitialize.c)
 *     WfpAleInitializeEndpoints @ 0x1C012EC30 (WfpAleInitializeEndpoints.c)
 *     WfpAleUninitializeEndpoints @ 0x1C012EFE8 (WfpAleUninitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C0133AF8 (WfpAleInitializePeerManagement.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0133F48 (WfpAleUninitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0135E48 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C01374E0 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C013CD98 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleUninitializePeerTable @ 0x1C013E394 (WfpAleUninitializePeerTable.c)
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     PplpFreeOneLookasideList @ 0x1C01B1ABC (PplpFreeOneLookasideList.c)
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
