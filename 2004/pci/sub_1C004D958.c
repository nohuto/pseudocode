/*
 * XREFs of sub_1C004D958 @ 0x1C004D958
 * Callers:
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

void sub_1C004D958()
{
  sub_1C000FAC0((__m128 *)&qword_1C00358A0, 0, 0x40uLL);
  KeInitializeEvent(&stru_1C00358C0, SynchronizationEvent, 1u);
}
