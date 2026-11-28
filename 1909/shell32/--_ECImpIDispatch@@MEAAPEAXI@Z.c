/*
 * XREFs of ??_ECImpIDispatch@@MEAAPEAXI@Z @ 0x1804E5D80
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

CImpIDispatch *__fastcall CImpIDispatch::`vector deleting destructor'(CImpIDispatch *this, char a2)
{
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
