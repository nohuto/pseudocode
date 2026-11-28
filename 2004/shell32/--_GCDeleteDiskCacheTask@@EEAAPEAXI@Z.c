/*
 * XREFs of ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1804DD270
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180057060 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_GCDeleteDiskCacheData@@QEAAPEAXI@Z @ 0x1804DD238 (--_GCDeleteDiskCacheData@@QEAAPEAXI@Z.c)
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
    CDeleteDiskCacheData::`scalar deleting destructor'(v4);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
