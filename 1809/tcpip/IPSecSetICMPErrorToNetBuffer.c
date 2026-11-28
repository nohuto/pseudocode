/*
 * XREFs of IPSecSetICMPErrorToNetBuffer @ 0x1C019CA18
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0241EAC (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C02421C0 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetICMPErrorToNetBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  return RtlCopyBufferToMdl(a2, *(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 16), 36LL, a3);
}
