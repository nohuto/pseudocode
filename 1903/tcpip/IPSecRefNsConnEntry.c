/*
 * XREFs of IPSecRefNsConnEntry @ 0x1C0247464
 * Callers:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00A7934 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 * Callees:
 *     ReferenceAdd @ 0x1C01A0E48 (ReferenceAdd.c)
 */

void __fastcall IPSecRefNsConnEntry(__int64 a1, __int64 a2)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a2 + 80));
}
