/*
 * XREFs of ?Release@CMergedCategorizer@@UEAAKXZ @ 0x1802CAEE0
 * Callers:
 *     ?Release@CMergedCategorizer@@W7EAAKXZ @ 0x1800F2080 (-Release@CMergedCategorizer@@W7EAAKXZ.c)
 *     CMergedCategorizer_CreateInstance @ 0x1802CEC70 (CMergedCategorizer_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CMergedCategorizer::Release(CMergedCategorizer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CMergedCategorizer::`vftable'{for `ICategorizer'};
    *((_QWORD *)this + 1) = &CMergedCategorizer::`vftable'{for `IShellExtInit'};
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
