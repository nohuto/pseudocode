/*
 * XREFs of ??0system_error@std@@QEAA@AEBV01@@Z @ 0x18004917C
 * Callers:
 *     <none>
 * Callees:
 *     ??0_System_error@std@@QEAA@AEBV01@@Z @ 0x1800490A8 (--0_System_error@std@@QEAA@AEBV01@@Z.c)
 */

std::system_error *__fastcall std::system_error::system_error(
        std::system_error *this,
        const struct std::system_error *a2)
{
  std::_System_error::_System_error(this, a2);
  *(_QWORD *)this = &std::_System_error::`vftable';
  return this;
}
