/*
 * XREFs of ConvertLengthToIpv4Mask @ 0x1C01A09E4
 * Callers:
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C017E160 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0181C80 (Ipv4pHandleAddressMaskRequest.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertLengthToIpv4Mask(ULONG MaskLength, PULONG Mask)
{
  if ( MaskLength >= 0x21 )
  {
    *Mask = -1;
    return -1073741811;
  }
  else
  {
    *Mask = Ipv4Mask[MaskLength];
    return 0;
  }
}
