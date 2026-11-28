/*
 * XREFs of ??_ECQueryCscPropertyInfoTask@@UEAAPEAXI@Z @ 0x1801EB450
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CQueryCscPropertyInfoTask *__fastcall CQueryCscPropertyInfoTask::`vector deleting destructor'(
        CQueryCscPropertyInfoTask *this,
        char a2)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
