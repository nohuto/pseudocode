/*
 * XREFs of ??0system_error@std@@QEAA@AEBV01@@Z @ 0x1801F3934
 * Callers:
 *     ??0failure@ios_base@std@@QEAA@AEBV012@@Z @ 0x1801F3610 (--0failure@ios_base@std@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     <none>
 */

std::system_error *__fastcall std::system_error::system_error(
        std::system_error *this,
        const struct std::system_error *a2)
{
  std::system_error *result; // rax

  exception::exception(this, a2);
  *(_QWORD *)this = &std::system_error::`vftable';
  result = this;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  return result;
}
