/*
 * XREFs of ??0CWaitTask@@QAE@XZ @ 0x69AB2AC3
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AAEXXZ @ 0x69935810 (-_MessagePump@CChangeNotify@@AAEXXZ.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CWaitTask *__thiscall CWaitTask::CWaitTask(CWaitTask *this)
{
  CWaitTask *v1; // ecx
  CWaitTask *result; // eax

  CRunnableTask::CRunnableTask(this, 0);
  *((_DWORD *)v1 + 75) = -1;
  result = v1;
  *(_DWORD *)v1 = &CWaitTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)v1 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  return result;
}
