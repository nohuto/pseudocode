/*
 * XREFs of ??0CMNEnumTask@@QAE@PAVCMNLock@@PAUMNITEM@@@Z @ 0x69CE8846
 * Callers:
 *     ?AddMNEnumTask@@YGJPAUIShellTaskScheduler@@PAVCMNLock@@PAUMNITEM@@@Z @ 0x69CE8A14 (-AddMNEnumTask@@YGJPAUIShellTaskScheduler@@PAVCMNLock@@PAUMNITEM@@@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CMNEnumTask *__thiscall CMNEnumTask::CMNEnumTask(CMNEnumTask *this, struct CMNLock *a2, struct MNITEM *a3)
{
  CRunnableTask::CRunnableTask(this, 3);
  *(_DWORD *)this = &CMNEnumTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = *(_DWORD *)a3;
  *((_DWORD *)this + 15) = *((_DWORD *)a3 + 1);
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)this + 10) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 15);
  return this;
}
