/*
 * XREFs of IPSecIsSaZombie @ 0x1C021AFBC
 * Callers:
 *     IPsecCacheSA @ 0x1C01773E4 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C01775E4 (IPsecGetCachedSA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaZombie(__int64 a1)
{
  return *(_DWORD *)(a1 + 116) == 5;
}
