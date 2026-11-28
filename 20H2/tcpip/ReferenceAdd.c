/*
 * XREFs of ReferenceAdd @ 0x1C0187388
 * Callers:
 *     IPsecPacketStateCloneInbound @ 0x1C023C5C4 (IPsecPacketStateCloneInbound.c)
 *     IPSecRefOffloadParams @ 0x1C023F49C (IPSecRefOffloadParams.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0244D58 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0244EF8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecCreateNsConnEntry @ 0x1C0245E70 (IPSecCreateNsConnEntry.c)
 *     IPSecRefNsConnEntry @ 0x1C0246690 (IPSecRefNsConnEntry.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C02466AC (IPSecRefNsConnEntryAleOwnership.c)
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}
