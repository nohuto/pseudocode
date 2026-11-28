/*
 * XREFs of sub_180361D20 @ 0x180361D20
 * Callers:
 *     sub_18035B300 @ 0x18035B300 (sub_18035B300.c)
 * Callees:
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 */

__int64 __fastcall sub_180361D20(__int64 a1, unsigned __int16 *a2)
{
  return !sub_1800B6BDC((volatile __int64 *)(a1 + 64), a2) ? 0x8007000E : 0;
}
