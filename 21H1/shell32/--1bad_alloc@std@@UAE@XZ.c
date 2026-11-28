/*
 * XREFs of ??1bad_alloc@std@@UAE@XZ @ 0x699819F0
 * Callers:
 *     <none>
 * Callees:
 *     __o___std_exception_destroy @ 0x6997CD0C (__o___std_exception_destroy.c)
 */

void __thiscall std::bad_alloc::~bad_alloc(std::bad_alloc *this)
{
  *(_DWORD *)this = &std::bad_alloc::`vftable';
  _o___std_exception_destroy();
}
