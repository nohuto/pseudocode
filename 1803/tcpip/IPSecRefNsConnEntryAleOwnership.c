/*
 * XREFs of IPSecRefNsConnEntryAleOwnership @ 0x1C0222094
 * Callers:
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0127684 (WfpAleDuplicateAleIpsecContext.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0175A60 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     ReferenceAdd @ 0x1C0178C70 (ReferenceAdd.c)
 */

void __fastcall IPSecRefNsConnEntryAleOwnership(__int64 a1)
{
  ReferenceAdd(a1, (volatile signed __int32 *)(a1 + 84));
}
