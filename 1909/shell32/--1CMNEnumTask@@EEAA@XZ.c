/*
 * XREFs of ??1CMNEnumTask@@EEAA@XZ @ 0x180528974
 * Callers:
 *     ??_GCMNEnumTask@@EEAAPEAXI@Z @ 0x180528A90 (--_GCMNEnumTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x180415858 (-Release@CTaskLock@@QEAAJXZ.c)
 */

void __fastcall CMNEnumTask::~CMNEnumTask(CMNEnumTask *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CMNEnumTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  CTaskLock::Release(*((CTaskLock **)this + 9));
  CoTaskMemFree(*((LPVOID *)this + 11));
  v2 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_FreeOrderItem, (void *)1);
    *((_QWORD *)this + 10) = 0LL;
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 12);
  v3 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 10) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  CRunnableTask::~CRunnableTask(this);
}
