/*
 * XREFs of IPSecSetICMPErrorToNetBuffer @ 0x1C019E18C
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C02460C4 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C02463F8 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetICMPErrorToNetBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  return RtlCopyBufferToMdl(a2, *(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 16), 36LL, a3);
}
