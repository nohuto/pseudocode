/*
 * XREFs of IPSecIsSaZombie @ 0x1C023C67C
 * Callers:
 *     IPsecCacheSA @ 0x1C019E024 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C019E224 (IPsecGetCachedSA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaZombie(__int64 a1)
{
  return *(_DWORD *)(a1 + 116) == 5;
}
