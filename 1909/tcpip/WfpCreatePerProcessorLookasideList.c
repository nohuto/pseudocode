/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1C00A4AC0
 * Callers:
 *     WfpAleInitializeAuthorizationEngine @ 0x1C00A3BDC (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeProcessTable @ 0x1C00A3C90 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C00A3CE8 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeEndpoints @ 0x1C00A3EA8 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00A3F7C (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C00A4048 (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00A470C (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializePeerTable @ 0x1C00A4814 (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00A4914 (WfpAleInitializeSecurityTracking.c)
 *     IPSecInitializePacketContextModule @ 0x1C02395FC (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     PplCreateLookasideList @ 0x1C00A4B1C (PplCreateLookasideList.c)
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
