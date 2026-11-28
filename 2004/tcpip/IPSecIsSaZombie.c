/*
 * XREFs of IPSecIsSaZombie @ 0x1C023D2F4
 * Callers:
 *     IPsecCacheSA @ 0x1C0184C80 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C0184E90 (IPsecGetCachedSA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaZombie(__int64 a1)
{
  return *(_DWORD *)(a1 + 116) == 5;
}
