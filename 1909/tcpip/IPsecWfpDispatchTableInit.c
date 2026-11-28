/*
 * XREFs of IPsecWfpDispatchTableInit @ 0x1C025F148
 * Callers:
 *     InetStartInspectionModule @ 0x1C00A4048 (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *IPsecWfpDispatchTableInit())(__int64 a1, unsigned int a2, _WORD *a3, _DWORD *a4, _WORD *a5, _DWORD *a6)
{
  __int64 (__fastcall *result)(__int64, unsigned int, _WORD *, _DWORD *, _WORD *, _DWORD *); // rax

  gWfpIPSecDispatchTable = IpSecGetRequireSecurityConnectionCount;
  qword_1C0208328 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketInbound;
  qword_1C0208330 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketOutbound;
  qword_1C0208338 = (__int64)IpSecTlPacketsOutProcessing;
  qword_1C0208340 = (__int64)IpSecTlPacketsInProcessing;
  qword_1C0208350 = (__int64)IpSecProcessInboundSecureDiscardedPacket;
  qword_1C0208348 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))IpSecFwPacketsProcessing;
  qword_1C0208358 = (__int64)IPsecFwAddFlowContext;
  qword_1C0208360 = (__int64)IPsecCacheTLShimEpoch;
  result = IPsecGetCachedTLShimEpoch;
  qword_1C0208368 = (__int64)IPsecGetCachedTLShimEpoch;
  return result;
}
