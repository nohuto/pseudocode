/*
 * XREFs of IPSecSetNsConnectionEntryDeleted @ 0x1C02446F8
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C0183EFC (IPSecDeleteNsConnEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryDeleted(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 8u;
}
