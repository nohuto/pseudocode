/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1C011D720
 * Callers:
 *     InetStartInspectionModule @ 0x1C0119454 (InetStartInspectionModule.c)
 *     WfpAleInitializeEndpoints @ 0x1C0127910 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C012C1A0 (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C012E3F8 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C012F55C (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C01349C0 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializePeerTable @ 0x1C0135A74 (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeProcessTable @ 0x1C0136934 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C0136D08 (WfpAleInitializeCredentialTable.c)
 *     IPSecInitializePacketContextModule @ 0x1C02268FC (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     PplCreateLookasideList @ 0x1C01A2980 (PplCreateLookasideList.c)
 */

__int64 __fastcall WfpCreatePerProcessorLookasideList(
        int a1,
        int a2,
        int a3,
        SIZE_T a4,
        ULONG Tag,
        __int16 a6,
        __int64 *a7)
{
  __int64 LookasideList; // rax
  __int64 v8; // rbx

  LookasideList = PplCreateLookasideList(a1, a2, a3, a3, a4, Tag, a6, Tag);
  *a7 = LookasideList;
  if ( LookasideList )
    v8 = 0LL;
  else
    v8 = WfpReportSysErrorAsNtStatus((__int64)a7, (int)"WfpCreatePerProcessorLookasideList", -1073741801);
  if ( v8 )
    WfpReportError(v8, (int)"WfpCreatePerProcessorLookasideList");
  return v8;
}
