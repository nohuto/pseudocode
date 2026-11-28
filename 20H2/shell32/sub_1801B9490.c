/*
 * XREFs of sub_1801B9490 @ 0x1801B9490
 * Callers:
 *     <none>
 * Callees:
 *     _o___std_exception_copy @ 0x1801128E2 (_o___std_exception_copy.c)
 */

__int64 __fastcall sub_1801B9490(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805A6AE8;
  *(_OWORD *)(a1 + 8) = 0LL;
  o___std_exception_copy();
  *(_QWORD *)a1 = &off_1805A6AE8;
  return a1;
}
