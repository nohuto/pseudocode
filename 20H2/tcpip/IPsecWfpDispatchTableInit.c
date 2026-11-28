/*
 * XREFs of IPsecWfpDispatchTableInit @ 0x1C025F6C8
 * Callers:
 *     InetStartInspectionModule @ 0x1C0120E48 (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *IPsecWfpDispatchTableInit())(__int64 a1, unsigned int a2, _WORD *a3, _DWORD *a4, _WORD *a5, _DWORD *a6)
{
  __int64 (__fastcall *result)(__int64, unsigned int, _WORD *, _DWORD *, _WORD *, _DWORD *); // rax

  gWfpIPSecDispatchTable = IpSecGetRequireSecurityConnectionCount;
  qword_1C02063E8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketInbound;
  qword_1C02063F0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketOutbound;
  qword_1C02063F8 = (__int64)IpSecTlPacketsOutProcessing;
  qword_1C0206400 = (__int64)IpSecTlPacketsInProcessing;
  qword_1C0206410 = (__int64)IpSecProcessInboundSecureDiscardedPacket;
  qword_1C0206408 = (__int64)IpSecFwPacketsProcessing;
  qword_1C0206418 = (__int64)IPsecFwAddFlowContext;
  qword_1C0206420 = (__int64)IPsecCacheTLShimEpoch;
  result = IPsecGetCachedTLShimEpoch;
  qword_1C0206428 = (__int64)IPsecGetCachedTLShimEpoch;
  return result;
}
