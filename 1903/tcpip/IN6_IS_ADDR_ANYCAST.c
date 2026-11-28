/*
 * XREFs of IN6_IS_ADDR_ANYCAST @ 0x1C00CCE40
 * Callers:
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00CCD20 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00D2CD8 (IppCreateLocalTemporaryAddress.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_ANYCAST(const IN6_ADDR *a)
{
  BOOLEAN v1; // dl

  v1 = 0;
  if ( (a->u.Byte[0] & 0xE0) != 0
    && a->u.Byte[0] != 0xFF
    && (a->u.Word[4] == 0xFFFD && a->u.Word[5] == 0xFFFF && a->u.Word[6] == 0xFFFF && (a->u.Word[7] & 0x80FF) == 0x80FF
     || !a->u.Word[4] && !a->u.Word[5] && !a->u.Word[6] && !a->u.Word[7]) )
  {
    return 1;
  }
  return v1;
}
