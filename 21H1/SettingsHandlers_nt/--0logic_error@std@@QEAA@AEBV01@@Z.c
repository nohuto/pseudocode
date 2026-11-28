/*
 * XREFs of ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x180044AD8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::logic_error *__fastcall std::logic_error::logic_error(std::logic_error *this, const struct std::logic_error *a2)
{
  exception::exception(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
