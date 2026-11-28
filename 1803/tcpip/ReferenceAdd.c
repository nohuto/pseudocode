/*
 * XREFs of ReferenceAdd @ 0x1C0178C70
 * Callers:
 *     IPsecPacketStateCloneInbound @ 0x1C021839C (IPsecPacketStateCloneInbound.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0220890 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0220A24 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecCreateNsConnEntry @ 0x1C02218A8 (IPSecCreateNsConnEntry.c)
 *     IPSecRefNsConnEntry @ 0x1C022207C (IPSecRefNsConnEntry.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C0222094 (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecRefOffloadParams @ 0x1C022B710 (IPSecRefOffloadParams.c)
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}
