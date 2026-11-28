/*
 * XREFs of ??1CGCTask@@MEAA@XZ @ 0x180062D70
 * Callers:
 *     ??_ECGCTask@@MEAAPEAXI@Z @ 0x180062D10 (--_ECGCTask@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x180062D48 (-Release@CUADBLog@@QEAAKXZ.c)
 */

void __fastcall CGCTask::~CGCTask(CGCTask *this)
{
  CUADBLog *v2; // rcx

  *(_QWORD *)this = &CGCTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (CUADBLog *)*((_QWORD *)this + 9);
  if ( v2 )
    CUADBLog::Release(v2);
  CRunnableTask::~CRunnableTask(this);
}
