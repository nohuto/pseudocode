/*
 * XREFs of IsLocaleRegionEmpty @ 0x180076D08
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F1E0 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsLocaleRegionEmpty(__int64 a1)
{
  return (*(_DWORD *)(a1 + 68) >> 18) & 1;
}
