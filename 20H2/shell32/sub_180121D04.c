/*
 * XREFs of sub_180121D04 @ 0x180121D04
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x1801B94D4 (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

std::exception *__fastcall sub_180121D04(std::exception *a1, const struct std::exception *a2)
{
  std::exception::exception(a1, a2);
  *(_QWORD *)a1 = &off_1805A7478;
  return a1;
}
