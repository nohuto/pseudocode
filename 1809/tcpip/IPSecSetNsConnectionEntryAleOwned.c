/*
 * XREFs of IPSecSetNsConnectionEntryAleOwned @ 0x1C024321C
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C019CA8C (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryAleOwned(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 4u;
}
