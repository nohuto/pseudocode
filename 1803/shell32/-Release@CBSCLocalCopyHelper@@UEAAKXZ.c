/*
 * XREFs of ?Release@CBSCLocalCopyHelper@@UEAAKXZ @ 0x1803E55F0
 * Callers:
 *     ?Release@CBSCLocalCopyHelper@@W7EAAKXZ @ 0x1800F68F0 (-Release@CBSCLocalCopyHelper@@W7EAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180027848 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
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
    SafeRelease<IBindCtx>((CThreadBindCtx **)this + 5);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
