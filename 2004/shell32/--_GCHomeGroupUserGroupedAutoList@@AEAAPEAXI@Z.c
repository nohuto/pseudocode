/*
 * XREFs of ??_GCHomeGroupUserGroupedAutoList@@AEAAPEAXI@Z @ 0x18048751C
 * Callers:
 *     ?Release@CHomeGroupUserGroupedAutoList@@UEAAKXZ @ 0x18048A6A0 (-Release@CHomeGroupUserGroupedAutoList@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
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
  SafeRelease<IShellView>((__int64 *)this + 4);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
