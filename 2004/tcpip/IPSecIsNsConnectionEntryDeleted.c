/*
 * XREFs of IPSecIsNsConnectionEntryDeleted @ 0x1C024418C
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01831C8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsNsConnectionEntryDeleted(__int64 a1)
{
  return (*(_DWORD *)(a1 + 144) >> 3) & 1;
}
