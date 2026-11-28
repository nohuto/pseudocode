/*
 * XREFs of IPSecIsSaZombie @ 0x1C02407CC
 * Callers:
 *     IPsecCacheSA @ 0x1C019F198 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C019F3A4 (IPsecGetCachedSA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaZombie(__int64 a1)
{
  return *(_DWORD *)(a1 + 116) == 5;
}
