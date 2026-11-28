/*
 * XREFs of IsAddressEqualV6 @ 0x1C02532CC
 * Callers:
 *     IsTrafficMatchV6 @ 0x1C02532F8 (IsTrafficMatchV6.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsAddressEqualV6(const void *a1, const void *a2)
{
  return RtlCompareMemory(a1, a2, 0x10uLL) == 16;
}
