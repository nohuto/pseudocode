/*
 * XREFs of IPSecSetNsConnectionEntryDeleted @ 0x1C02466F8
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C0184D3C (IPSecDeleteNsConnEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryDeleted(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 8u;
}
