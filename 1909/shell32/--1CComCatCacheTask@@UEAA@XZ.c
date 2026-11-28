/*
 * XREFs of ??1CComCatCacheTask@@UEAA@XZ @ 0x18027B25C
 * Callers:
 *     ??_GCComCatCacheTask@@UEAAPEAXI@Z @ 0x18027B330 (--_GCComCatCacheTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CComCatCacheTask::~CComCatCacheTask(CComCatCacheTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CComCatCacheTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  CZeroInitNew::operator delete(*((void **)this + 10));
  CZeroInitNew::operator delete(*((void **)this + 11));
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
    CloseHandle(v2);
  CRunnableTask::~CRunnableTask(this);
}
