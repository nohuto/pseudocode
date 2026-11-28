/*
 * XREFs of PciSurpriseRemoveAndReenumerateSelf @ 0x1C000B070
 * Callers:
 *     <none>
 * Callees:
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x1C000BDD4 (PcipSurpriseRemoveAndReenumerateSelf.c)
 */

__int64 __fastcall PciSurpriseRemoveAndReenumerateSelf(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  return PcipSurpriseRemoveAndReenumerateSelf(a1, a2);
}
