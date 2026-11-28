/*
 * XREFs of IPSecSetNsConnectionEntryDeleted @ 0x1C02474C4
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C019E3E8 (IPSecDeleteNsConnEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryDeleted(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 8u;
}
