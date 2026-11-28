/*
 * XREFs of ??1CWaitTask@@EEAA@XZ @ 0x180207FA4
 * Callers:
 *     ??_GCWaitTask@@EEAAPEAXI@Z @ 0x1802081E0 (--_GCWaitTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CWaitTask::~CWaitTask(CWaitTask *this)
{
  char *v2; // rcx

  *(_QWORD *)this = &CWaitTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  v2 = (char *)*((_QWORD *)this + 74);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  CRunnableTask::~CRunnableTask(this);
}
