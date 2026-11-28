/*
 * XREFs of Ipv6pPrefixCanBeShared @ 0x1C003B8D0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003AAE4 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     <none>
 */

char __fastcall Ipv6pPrefixCanBeShared(__int64 a1, int a2)
{
  char v2; // al
  char v3; // cl

  v2 = *(_BYTE *)(a1 + 412);
  v3 = 1;
  if ( (v2 & 1) == 0 || a2 != 64 )
    return 0;
  return v3;
}
