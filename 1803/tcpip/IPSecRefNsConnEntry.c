/*
 * XREFs of IPSecRefNsConnEntry @ 0x1C022207C
 * Callers:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C0175948 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 * Callees:
 *     ReferenceAdd @ 0x1C0178C70 (ReferenceAdd.c)
 */

void __fastcall IPSecRefNsConnEntry(__int64 a1, __int64 a2)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a2 + 80));
}
