/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1C00A33F0
 * Callers:
 *     WfpAleInitializeAuthorizationEngine @ 0x1C00A250C (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeProcessTable @ 0x1C00A25C0 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C00A2618 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeEndpoints @ 0x1C00A27D8 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00A28AC (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C00A2978 (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00A303C (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializePeerTable @ 0x1C00A3144 (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00A3244 (WfpAleInitializeSecurityTracking.c)
 *     IPSecInitializePacketContextModule @ 0x1C02395FC (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     PplCreateLookasideList @ 0x1C00A344C (PplCreateLookasideList.c)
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
