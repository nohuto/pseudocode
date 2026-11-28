/*
 * XREFs of IPSecSetNsConnectionEntryAleOwned @ 0x1C02466E8
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0184008 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryAleOwned(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 4u;
}
