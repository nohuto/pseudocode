/*
 * XREFs of IPSecCapabilityHasIPsecOffloadV2 @ 0x1C00B6100
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00B5E78 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1C019FB70 (IPSecCapabilityHasIPsecLSOOffloadV2.c)
 *     IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C019FB9C (IPSecCapabilityHasIPv4IPsecOffloadV2.c)
 *     IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C019FBC0 (IPSecCapabilityHasIPv6IPsecOffloadV2.c)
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
