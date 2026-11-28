/*
 * XREFs of ??_ECQueryCscPropertyInfoTask@@UEAAPEAXI@Z @ 0x1801A27C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CQueryCscPropertyInfoTask *__fastcall CQueryCscPropertyInfoTask::`vector deleting destructor'(
        CQueryCscPropertyInfoTask *this,
        char a2)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
