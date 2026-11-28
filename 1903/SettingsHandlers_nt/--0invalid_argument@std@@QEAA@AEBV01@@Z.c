/*
 * XREFs of ??0invalid_argument@std@@QEAA@AEBV01@@Z @ 0x1800E131C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::invalid_argument *__fastcall std::invalid_argument::invalid_argument(
        std::invalid_argument *this,
        const struct std::invalid_argument *a2)
{
  exception::exception(this, a2);
  *(_QWORD *)this = &std::system_error::`vftable';
  return this;
}
