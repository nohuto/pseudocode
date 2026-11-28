/*
 * XREFs of IPsecWfpDispatchTableInit @ 0x1C025AAE8
 * Callers:
 *     InetStartInspectionModule @ 0x1C00B6CB8 (InetStartInspectionModule.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 (__fastcall *IPsecWfpDispatchTableInit())(__int64 a1, unsigned int a2, _WORD *a3, _DWORD *a4, _WORD *a5, _DWORD *a6)
{
  __int64 (__fastcall *result)(__int64, unsigned int, _WORD *, _DWORD *, _WORD *, _DWORD *); // rax

  gWfpIPSecDispatchTable = (__int64 (__fastcall *)(_QWORD, _QWORD))IpSecGetRequireSecurityConnectionCount;
  qword_1C0204388 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketInbound;
  qword_1C0204390 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketOutbound;
  qword_1C0204398 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _DWORD, _QWORD))IpSecTlPacketsOutProcessing;
  qword_1C02043A0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _DWORD, _QWORD))IpSecTlPacketsInProcessing;
  qword_1C02043B0 = (__int64)IpSecProcessInboundSecureDiscardedPacket;
  qword_1C02043A8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))IpSecFwPacketsProcessing;
  qword_1C02043B8 = (__int64)IPsecFwAddFlowContext;
  qword_1C02043C0 = (__int64)IPsecCacheTLShimEpoch;
  result = IPsecGetCachedTLShimEpoch;
  qword_1C02043C8 = (__int64)IPsecGetCachedTLShimEpoch;
  return result;
}
