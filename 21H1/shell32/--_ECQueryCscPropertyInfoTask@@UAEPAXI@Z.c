/*
 * XREFs of ??_ECQueryCscPropertyInfoTask@@UAEPAXI@Z @ 0x69A5C810
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CQueryCscPropertyInfoTask *__thiscall CQueryCscPropertyInfoTask::`vector deleting destructor'(
        CQueryCscPropertyInfoTask *this,
        char a2)
{
  *(_DWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
