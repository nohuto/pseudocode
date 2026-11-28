/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z @ 0x1801B94D4
 * Callers:
 *     sub_180121D04 @ 0x180121D04 (sub_180121D04.c)
 * Callees:
 *     _o___std_exception_copy @ 0x1801128E2 (_o___std_exception_copy.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &off_1805A6AE8;
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy();
  return this;
}
