/*
 * XREFs of ??1CMNEnumQueueItem@@EEAA@XZ @ 0x180526FE8
 * Callers:
 *     ??_GCMNEnumQueueItem@@EEAAPEAXI@Z @ 0x180527160 (--_GCMNEnumQueueItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 */

void __fastcall CMNEnumQueueItem::~CMNEnumQueueItem(CMNEnumQueueItem *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CMNEnumQueueItem::`vftable'{for `IQueueItem2'};
  *((_QWORD *)this + 1) = &CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
  v2 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_FreeOrderItem, (void *)1);
    *((_QWORD *)this + 3) = 0LL;
  }
  *(_QWORD *)this = &CQueueItem::`vftable'{for `IQueueItem2'};
  *((_QWORD *)this + 1) = &CQueueItem::`vftable'{for `IQueryContinue'};
}
