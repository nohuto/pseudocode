/*
 * XREFs of ??1CWaitTask@@EAE@XZ @ 0x69AB2D2D
 * Callers:
 *     ??_GCWaitTask@@EAEPAXI@Z @ 0x69AB2F80 (--_GCWaitTask@@EAEPAXI@Z.c)
 * Callees:
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CWaitTask::~CWaitTask(CWaitTask *this)
{
  void *v2; // eax

  v2 = (void *)*((_DWORD *)this + 76);
  *(_DWORD *)this = &CWaitTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  if ( v2 && v2 != (void *)-1 )
    CloseHandle(v2);
  CRunnableTask::~CRunnableTask(this);
}
