/*
 * XREFs of ReferenceAdd @ 0x1C019F68C
 * Callers:
 *     IPsecPacketStateCloneInbound @ 0x1C0239B94 (IPsecPacketStateCloneInbound.c)
 *     IPSecRefOffloadParams @ 0x1C023C818 (IPSecRefOffloadParams.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0241D18 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0241EAC (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecCreateNsConnEntry @ 0x1C0242A90 (IPSecCreateNsConnEntry.c)
 *     IPSecRefNsConnEntry @ 0x1C02431AC (IPSecRefNsConnEntry.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C02431C4 (IPSecRefNsConnEntryAleOwnership.c)
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}
