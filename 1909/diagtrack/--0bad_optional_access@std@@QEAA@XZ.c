/*
 * XREFs of ??0bad_optional_access@std@@QEAA@XZ @ 0x18007CD14
 * Callers:
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ @ 0x18002176C (-value@-$optional@K@std@@QEGAAAEAKXZ.c)
 * Callees:
 *     <none>
 */

std::bad_optional_access *__fastcall std::bad_optional_access::bad_optional_access(std::bad_optional_access *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &std::bad_optional_access::`vftable';
  return this;
}
