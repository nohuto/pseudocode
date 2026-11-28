/*
 * XREFs of ??_GCHomeGroupEnumeratorBase@@MEAAPEAXI@Z @ 0x180332B40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CHomeGroupEnumeratorBase *__fastcall CHomeGroupEnumeratorBase::`scalar deleting destructor'(
        CHomeGroupEnumeratorBase *this,
        char a2)
{
  *(_QWORD *)this = &CHomeGroupEnumeratorBase::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
