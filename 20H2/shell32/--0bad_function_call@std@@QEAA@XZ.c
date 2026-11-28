/*
 * XREFs of ??0bad_function_call@std@@QEAA@XZ @ 0x180121D2C
 * Callers:
 *     sub_180123BC8 @ 0x180123BC8 (sub_180123BC8.c)
 * Callees:
 *     <none>
 */

std::bad_function_call *__fastcall std::bad_function_call::bad_function_call(std::bad_function_call *this)
{
  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_QWORD *)this = &off_1805A7478;
  return this;
}
