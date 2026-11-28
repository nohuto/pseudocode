/*
 * XREFs of ConvertLengthToIpv4Mask @ 0x1C01AFF00
 * Callers:
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018B23C (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C018EFB0 (Ipv4pAddLinkLayerSuffixAddresses.c)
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
