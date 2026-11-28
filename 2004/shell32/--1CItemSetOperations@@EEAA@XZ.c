/*
 * XREFs of ??1CItemSetOperations@@EEAA@XZ @ 0x1802E9238
 * Callers:
 *     ??_ECItemSetOperations@@EEAAPEAXI@Z @ 0x1802E9300 (--_ECItemSetOperations@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CItemSetOperations::~CItemSetOperations(CItemSetOperations *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CItemSetOperations::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CItemSetOperations::`vftable'{for `IItemSetOperations'};
  *((_QWORD *)this + 3) = &CItemSetOperations::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 4) = &CItemSetOperations::`vftable'{for `IObjectWithGITCookie'};
  CoTaskMemFree(*((LPVOID *)this + 16));
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IShellView>((__int64 *)this + 12);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 14);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
