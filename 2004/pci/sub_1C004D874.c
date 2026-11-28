/*
 * XREFs of sub_1C004D874 @ 0x1C004D874
 * Callers:
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     <none>
 */

__int64 *sub_1C004D874()
{
  __int64 *result; // rax

  KeInitializeSpinLock(&qword_1C0035878);
  result = &qword_1C0035880;
  qword_1C0035888 = (__int64)&qword_1C0035880;
  qword_1C0035880 = (__int64)&qword_1C0035880;
  return result;
}
