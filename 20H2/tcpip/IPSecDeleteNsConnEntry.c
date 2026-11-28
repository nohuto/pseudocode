/*
 * XREFs of IPSecDeleteNsConnEntry @ 0x1C0184D3C
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x1C0245F38 (IPSecCreateNsConnentryInbound.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C0246054 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C024ADA8 (IPSecDestroyInboundPacketContext.c)
 * Callees:
 *     IPSecDerefNsConnEntry @ 0x1C0246018 (IPSecDerefNsConnEntry.c)
 *     IPSecSetNsConnectionEntryDeleted @ 0x1C02466F8 (IPSecSetNsConnectionEntryDeleted.c)
 *     IPSecDeleteFromHashTable @ 0x1C0248280 (IPSecDeleteFromHashTable.c)
 */

__int64 __fastcall IPSecDeleteNsConnEntry(__int64 a1)
{
  int v1; // eax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v1 = *(_DWORD *)(a1 + 144);
  if ( (v1 & 1) != 0 )
  {
    IPSecDeleteFromHashTable(a1 + 88);
    *(_DWORD *)(a1 + 144) &= ~1u;
    IPSecSetNsConnectionEntryDeleted(a1);
    v1 = *(_DWORD *)(a1 + 144);
  }
  if ( (v1 & 2) != 0 )
  {
    IPSecDeleteFromHashTable(a1 + 112);
    *(_DWORD *)(a1 + 144) &= ~2u;
  }
  return IPSecDerefNsConnEntry(a1, &v4);
}
