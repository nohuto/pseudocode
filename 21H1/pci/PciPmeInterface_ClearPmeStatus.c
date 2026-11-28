/*
 * XREFs of PciPmeInterface_ClearPmeStatus @ 0x1C001B290
 * Callers:
 *     <none>
 * Callees:
 *     PciAdjustPmeEnable @ 0x1C0002D70 (PciAdjustPmeEnable.c)
 */

__int64 __fastcall PciPmeInterface_ClearPmeStatus(__int64 a1)
{
  return PciAdjustPmeEnable(*(_QWORD *)(a1 + 64), 0, 1);
}
