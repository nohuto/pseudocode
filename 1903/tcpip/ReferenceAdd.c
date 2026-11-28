/*
 * XREFs of ReferenceAdd @ 0x1C01A0E48
 * Callers:
 *     IPsecPacketStateCloneInbound @ 0x1C023DC60 (IPsecPacketStateCloneInbound.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0245F2C (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C02460C4 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecCreateNsConnEntry @ 0x1C0246D10 (IPSecCreateNsConnEntry.c)
 *     IPSecRefNsConnEntry @ 0x1C0247464 (IPSecRefNsConnEntry.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C024747C (IPSecRefNsConnEntryAleOwnership.c)
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}
