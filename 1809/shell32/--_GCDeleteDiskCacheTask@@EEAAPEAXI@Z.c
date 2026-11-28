/*
 * XREFs of ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1804B4E00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180063AF8 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800DF608 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 */

CDeleteDiskCacheTask *__fastcall CDeleteDiskCacheTask::`scalar deleting destructor'(
        CDeleteDiskCacheTask *this,
        char a2)
{
  LPVOID *v4; // rcx

  *(_QWORD *)this = &CDeleteDiskCacheTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  v4 = (LPVOID *)*((_QWORD *)this + 9);
  if ( v4 )
    CPinUnpinTask::`scalar deleting destructor'(v4);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
