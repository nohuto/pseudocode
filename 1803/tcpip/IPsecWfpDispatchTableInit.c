/*
 * XREFs of IPsecWfpDispatchTableInit @ 0x1C02393DC
 * Callers:
 *     InetStartInspectionModule @ 0x1C0119454 (InetStartInspectionModule.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 (__fastcall *IPsecWfpDispatchTableInit())(__int64 a1, unsigned int a2, _WORD *a3, _DWORD *a4, _WORD *a5, _DWORD *a6)
{
  __int64 (__fastcall *result)(__int64, unsigned int, _WORD *, _DWORD *, _WORD *, _DWORD *); // rax

  gWfpIPSecDispatchTable = IpSecGetRequireSecurityConnectionCount;
  qword_1C01E7308 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketInbound;
  qword_1C01E7310 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketOutbound;
  qword_1C01E7318 = (__int64)IpSecTlPacketsOutProcessing;
  qword_1C01E7320 = (__int64)IpSecTlPacketsInProcessing;
  qword_1C01E7330 = (__int64)IpSecProcessInboundSecureDiscardedPacket;
  qword_1C01E7328 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))IpSecFwPacketsProcessing;
  qword_1C01E7338 = (__int64)IPsecFwAddFlowContext;
  qword_1C01E7340 = (__int64)IPsecCacheTLShimEpoch;
  result = IPsecGetCachedTLShimEpoch;
  qword_1C01E7348 = (__int64)IPsecGetCachedTLShimEpoch;
  return result;
}
