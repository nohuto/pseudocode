/*
 * XREFs of ??0regex_error@std@@QEAA@AEBV01@@Z @ 0x18009D3BC
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@@QEAA@AEBV0@@Z_0 @ 0x18009CAC4 (--0exception@@QEAA@AEBV0@@Z_0.c)
 */

std::regex_error *__fastcall std::regex_error::regex_error(std::regex_error *this, const struct std::regex_error *a2)
{
  exception::exception(this, a2);
  *(_QWORD *)this = &std::length_error::`vftable';
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  return this;
}
