/*
 * XREFs of ??_GCNewMenuConsolidator@@EEAAPEAXI@Z @ 0x180428EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180028F1C (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CNewMenuConsolidator *__fastcall CNewMenuConsolidator::`scalar deleting destructor'(
        CNewMenuConsolidator *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)this = &CNewMenuConsolidator::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 )
    CloseHandle(v4);
  v5 = (void *)*((_QWORD *)this + 10);
  if ( v5 )
    CloseHandle(v5);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
