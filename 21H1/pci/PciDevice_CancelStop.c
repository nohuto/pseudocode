/*
 * XREFs of PciDevice_CancelStop @ 0x1C005EDC0
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x1C0041D18 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciDevice_CancelStop(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 3LL);
  return 0LL;
}
