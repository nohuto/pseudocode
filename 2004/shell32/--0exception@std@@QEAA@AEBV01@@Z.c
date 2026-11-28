/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z @ 0x1801B8574
 * Callers:
 *     ??0bad_optional_access@std@@QEAA@AEBV01@@Z @ 0x180121710 (--0bad_optional_access@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x180112A12 (_o___std_exception_copy_0.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &std::bad_alloc::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  return this;
}
