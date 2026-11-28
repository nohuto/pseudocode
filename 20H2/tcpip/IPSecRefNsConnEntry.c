/*
 * XREFs of IPSecRefNsConnEntry @ 0x1C0246690
 * Callers:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C0183EDC (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 * Callees:
 *     ReferenceAdd @ 0x1C0187388 (ReferenceAdd.c)
 */

void __fastcall IPSecRefNsConnEntry(__int64 a1, __int64 a2)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a2 + 80));
}
