/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1C0124790
 * Callers:
 *     InetStartInspectionModule @ 0x1C0120338 (InetStartInspectionModule.c)
 *     WfpAleInitializeEndpoints @ 0x1C012EC30 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C0133AF8 (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0135E48 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C013701C (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C013CD98 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializePeerTable @ 0x1C013DE44 (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeProcessTable @ 0x1C013ED0C (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C013F140 (WfpAleInitializeCredentialTable.c)
 *     IPSecInitializePacketContextModule @ 0x1C0249120 (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     PplCreateLookasideList @ 0x1C01B16F4 (PplCreateLookasideList.c)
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
