/*
 * XREFs of ??_GCViewGroup@@AEAAPEAXI@Z @ 0x18039AE64
 * Callers:
 *     ?Release@CViewGroup@@UEAAKXZ @ 0x18039F410 (-Release@CViewGroup@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x180081640 (-Release@CListViewHost@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
  SafeRelease<IShellFolder3>((__int64 *)this + 4);
  v3 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CZeroInitNew::operator delete(this);
  return this;
}
