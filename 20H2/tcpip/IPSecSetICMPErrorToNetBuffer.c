/*
 * XREFs of IPSecSetICMPErrorToNetBuffer @ 0x1C0183F90
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0244EF8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C024523C (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetICMPErrorToNetBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  return RtlCopyBufferToMdl(a2, *(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 16), 36LL, a3);
}
