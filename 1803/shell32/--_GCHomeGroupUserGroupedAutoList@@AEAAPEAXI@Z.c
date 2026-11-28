/*
 * XREFs of ??_GCHomeGroupUserGroupedAutoList@@AEAAPEAXI@Z @ 0x1803F08C0
 * Callers:
 *     ?Release@CHomeGroupUserGroupedAutoList@@UEAAKXZ @ 0x1803F33A0 (-Release@CHomeGroupUserGroupedAutoList@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CHomeGroupUserGroupedAutoList *__fastcall CHomeGroupUserGroupedAutoList::`scalar deleting destructor'(
        CHomeGroupUserGroupedAutoList *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CHomeGroupUserGroupedAutoList::`vftable'{for `IAutoListDescription'};
  *((_QWORD *)this + 1) = &CHomeGroupUserGroupedAutoList::`vftable'{for `IObjectWithCachedState'};
  *((_QWORD *)this + 2) = &CHomeGroupUserGroupedAutoList::`vftable'{for `ITopViewAwareItem'};
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  CZeroInitNew::operator delete(this);
  return this;
}
