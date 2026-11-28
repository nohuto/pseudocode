/*
 * XREFs of ??1CPublishedItem@@EEAA@XZ @ 0x1804679A0
 * Callers:
 *     ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x180467D6C (--_ECPublishedItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CPublishedItem::~CPublishedItem(CPublishedItem *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CPublishedItem::`vftable'{for `IPublishedItemDescription'};
  *((_QWORD *)this + 1) = &CPublishedItem::`vftable'{for `IResolvableObject'};
  *((_QWORD *)this + 2) = &CPublishedItem::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)this + 3) = &CPublishedItem::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CPublishedItem::`vftable'{for `IPublishedDataPrivate'};
  *((_QWORD *)this + 7) = &CPublishedItem::`vftable'{for `IPublishedItemDescriptionPriv'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  SafeRelease<IShellItemArray>((__int64 *)this + 10);
  v2 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 11) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  CPublishBase::~CPublishBase((CPublishedItem *)((char *)this + 16));
}
