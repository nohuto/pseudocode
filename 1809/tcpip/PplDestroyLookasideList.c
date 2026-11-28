/*
 * XREFs of PplDestroyLookasideList @ 0x1C01B963C
 * Callers:
 *     TcpStartEndpointModule @ 0x1C00B5130 (TcpStartEndpointModule.c)
 *     WfpAleInitialize @ 0x1C00B641C (WfpAleInitialize.c)
 *     WfpAleInitializeEndpoints @ 0x1C00B6B18 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00B6BEC (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C00B6CB8 (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00B7390 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00B7598 (WfpAleInitializeSecurityTracking.c)
 *     TcpStartTcbModule @ 0x1C00B7DF0 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C013C1A0 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C0140470 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C0144790 (TcpStopSynTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C0145350 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C0148F70 (TcpStopReassemblyModule.c)
 *     InetStopInspectionModule @ 0x1C0150E10 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C015A6B8 (WfpAleUninitialize.c)
 *     WfpAleUninitializeEndpoints @ 0x1C015B090 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C015FA1C (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C0162E28 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpAleUninitializePeerTable @ 0x1C0169610 (WfpAleUninitializePeerTable.c)
 *     WfpAleUninitializeProcessTable @ 0x1C0169D40 (WfpAleUninitializeProcessTable.c)
 *     WfpAleUninitializeCredentialTable @ 0x1C0169EFC (WfpAleUninitializeCredentialTable.c)
 *     IPSecUnInitAllModules @ 0x1C023A7D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     PplpFreeOneLookasideList @ 0x1C01B96E4 (PplpFreeOneLookasideList.c)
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
