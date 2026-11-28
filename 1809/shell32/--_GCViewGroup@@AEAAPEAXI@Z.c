/*
 * XREFs of ??_GCViewGroup@@AEAAPEAXI@Z @ 0x180408C2C
 * Callers:
 *     ?Release@CViewGroup@@UEAAKXZ @ 0x18040BD90 (-Release@CViewGroup@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x180097FC0 (-Release@CListViewHost@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

CViewGroup *__fastcall CViewGroup::`scalar deleting destructor'(CViewGroup *this)
{
  CListViewHost *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CViewGroup::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 1) = &CViewGroup::`vftable'{for `IItemEventSink'};
  v2 = (CListViewHost *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    CListViewHost::Release(v2);
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  v3 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CZeroInitNew::operator delete(this);
  return this;
}
