/*
 * XREFs of ??_GCItemStore@@AEAAPEAXI@Z @ 0x180366874
 * Callers:
 *     ?Release@CItemStore@@UEAAKXZ @ 0x180368E10 (-Release@CItemStore@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     DSA_DestroyCallback @ 0x1800AF820 (DSA_DestroyCallback.c)
 */

CItemStore *__fastcall CItemStore::`scalar deleting destructor'(CItemStore *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CItemStore::`vftable'{for `IDefViewItemStore'};
  *((_QWORD *)this + 1) = &CItemStore::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 2) = &CItemStore::`vftable'{for `IDebugObject'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  SafeRelease<IShellView>((__int64 *)this + 4);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  v2 = (struct _DSA *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CItemStore::s_ClearEntry, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}
