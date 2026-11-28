/*
 * XREFs of IsAddressEqualV6 @ 0x1C022E328
 * Callers:
 *     IsTrafficMatchV6 @ 0x1C022E350 (IsTrafficMatchV6.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAddressEqualV6(const void *a1, const void *a2)
{
  return RtlCompareMemory(a1, a2, 0x10uLL) == 16;
}
