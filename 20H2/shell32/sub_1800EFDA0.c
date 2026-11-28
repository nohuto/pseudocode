/*
 * XREFs of sub_1800EFDA0 @ 0x1800EFDA0
 * Callers:
 *     sub_1800EFBE4 @ 0x1800EFBE4 (sub_1800EFBE4.c)
 *     sub_180130840 @ 0x180130840 (sub_180130840.c)
 *     sub_180130850 @ 0x180130850 (sub_180130850.c)
 *     sub_180130860 @ 0x180130860 (sub_180130860.c)
 * Callees:
 *     sub_1800EFDD4 @ 0x1800EFDD4 (sub_1800EFDD4.c)
 */

__int64 __fastcall sub_1800EFDA0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 20);
  if ( !v1 && a1 )
    sub_1800EFDD4((LPVOID)a1);
  return v1;
}
