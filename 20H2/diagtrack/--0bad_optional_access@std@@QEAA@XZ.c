/*
 * XREFs of ??0bad_optional_access@std@@QEAA@XZ @ 0x18017A0A0
 * Callers:
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ @ 0x1801D49F0 (-value@-$optional@K@std@@QEGAAAEAKXZ.c)
 * Callees:
 *     <none>
 */

std::bad_optional_access *__fastcall std::bad_optional_access::bad_optional_access(std::bad_optional_access *this)
{
  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_QWORD *)this = &std::bad_optional_access::`vftable';
  return this;
}
