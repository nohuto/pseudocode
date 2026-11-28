/*
 * XREFs of ??_GCAdornerBase@@MAEPAXI@Z @ 0x69C1F990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAdornerBase *__thiscall CAdornerBase::`scalar deleting destructor'(CAdornerBase *this, char a2)
{
  *(_DWORD *)this = &CAdornerBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
