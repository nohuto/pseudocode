/*
 * XREFs of ??1CRebuildSessionTask@@MAE@XZ @ 0x69C96F2F
 * Callers:
 *     ??_GCRebuildSessionTask@@MAEPAXI@Z @ 0x69C97040 (--_GCRebuildSessionTask@@MAEPAXI@Z.c)
 * Callees:
 *     ?Release@CUADBLog@@QAEKXZ @ 0x69C975C5 (-Release@CUADBLog@@QAEKXZ.c)
 */

void __thiscall CRebuildSessionTask::~CRebuildSessionTask(CRebuildSessionTask *this)
{
  CUADBLog *v2; // ecx

  v2 = (CUADBLog *)*((_DWORD *)this + 10);
  *(_DWORD *)this = &CRebuildSessionTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  if ( v2 )
    CUADBLog::Release(v2);
  CRunnableTask::~CRunnableTask(this);
}
