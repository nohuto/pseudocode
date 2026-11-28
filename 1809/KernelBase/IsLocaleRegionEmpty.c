/*
 * XREFs of IsLocaleRegionEmpty @ 0x180078928
 * Callers:
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsLocaleRegionEmpty(__int64 a1)
{
  return (*(_DWORD *)(a1 + 68) >> 18) & 1;
}
