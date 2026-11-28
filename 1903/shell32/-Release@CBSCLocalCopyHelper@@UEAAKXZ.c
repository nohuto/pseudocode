/*
 * XREFs of ?Release@CBSCLocalCopyHelper@@UEAAKXZ @ 0x180454C70
 * Callers:
 *     ?Release@CBSCLocalCopyHelper@@W7EAAKXZ @ 0x1801232A0 (-Release@CBSCLocalCopyHelper@@W7EAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CBSCLocalCopyHelper::Release(CBSCLocalCopyHelper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CBSCLocalCopyHelper::`vftable'{for `IBindStatusCallback'};
    *((_QWORD *)this + 1) = &CBSCLocalCopyHelper::`vftable'{for `IAuthenticate'};
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
    operator delete(this);
  }
  return v2;
}
