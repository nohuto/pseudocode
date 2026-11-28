/*
 * XREFs of ??_GCItemStore@@AEAAPEAXI@Z @ 0x18036BA74
 * Callers:
 *     ?Release@CItemStore@@UEAAKXZ @ 0x18036E010 (-Release@CItemStore@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CItemStore *__fastcall CItemStore::`scalar deleting destructor'(CItemStore *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CItemStore::`vftable'{for `IDefViewItemStore'};
  *((_QWORD *)this + 1) = &CItemStore::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 2) = &CItemStore::`vftable'{for `IDebugObject'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  SafeRelease<IItemCollection>((__int64 *)this + 4);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  v2 = (struct _DSA *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CItemStore::s_ClearEntry, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  operator delete(this);
  return this;
}
