/*
 * XREFs of ??_ECQueryCscPropertyInfoTask@@UEAAPEAXI@Z @ 0x18020E1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CQueryCscPropertyInfoTask *__fastcall CQueryCscPropertyInfoTask::`vector deleting destructor'(
        CQueryCscPropertyInfoTask *this,
        char a2)
{
  *(_QWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
