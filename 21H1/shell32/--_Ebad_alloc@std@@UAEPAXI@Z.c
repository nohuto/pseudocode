/*
 * XREFs of ??_Ebad_alloc@std@@UAEPAXI@Z @ 0x69981A90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __o___std_exception_destroy @ 0x6997CD0C (__o___std_exception_destroy.c)
 */

std::bad_alloc *__thiscall std::bad_alloc::`vector deleting destructor'(std::bad_alloc *this, char a2)
{
  *(_DWORD *)this = &std::bad_alloc::`vftable';
  _o___std_exception_destroy();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
