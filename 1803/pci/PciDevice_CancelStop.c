/*
 * XREFs of PciDevice_CancelStop @ 0x1C0051E20
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x1C0056274 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciDevice_CancelStop(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 3LL);
  return 0LL;
}
