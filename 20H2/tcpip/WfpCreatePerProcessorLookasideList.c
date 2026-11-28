/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1C0125288
 * Callers:
 *     InetStartInspectionModule @ 0x1C0120E48 (InetStartInspectionModule.c)
 *     WfpAleInitializeEndpoints @ 0x1C012F6F0 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C01345CC (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0136928 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C0137AFC (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C013D948 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializePeerTable @ 0x1C013EB14 (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeProcessTable @ 0x1C013F918 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C013FD4C (WfpAleInitializeCredentialTable.c)
 *     IPSecInitializePacketContextModule @ 0x1C024B120 (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     PplCreateLookasideList @ 0x1C01B24E4 (PplCreateLookasideList.c)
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
