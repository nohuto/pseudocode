/*
 * XREFs of IPSecCapabilityHasIPsecOffloadV2 @ 0x1C00A93A0
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00A9118 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C01A0DF8 (IPSecCapabilityHasIPsecLSOOffloadV2.c)
 *     IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C01A0E24 (IPSecCapabilityHasIPv4IPsecOffloadV2.c)
 *     IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C01A0E48 (IPSecCapabilityHasIPv6IPsecOffloadV2.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecCapabilityHasIPsecOffloadV2(__int64 a1)
{
  char result; // al

  result = 0;
  if ( a1
    && (*(_BYTE *)(a1 + 7) || *(_BYTE *)(a1 + 8) || *(_BYTE *)(a1 + 9))
    && (*(_DWORD *)(a1 + 24) || *(_DWORD *)(a1 + 20))
    && (*(_BYTE *)(a1 + 10) || *(_BYTE *)(a1 + 11) || *(_BYTE *)(a1 + 12)) )
  {
    if ( *(_DWORD *)(a1 + 28) )
      return 1;
  }
  return result;
}
