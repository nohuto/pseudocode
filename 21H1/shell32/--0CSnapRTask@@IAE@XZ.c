/*
 * XREFs of ??0CSnapRTask@@IAE@XZ @ 0x69C96EF5
 * Callers:
 *     ?CSnapRTask_Create@@YGPAVCSnapRTask@@PAVCUADBLog@@@Z @ 0x69C97115 (-CSnapRTask_Create@@YGPAVCSnapRTask@@PAVCUADBLog@@@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CSnapRTask *__thiscall CSnapRTask::CSnapRTask(CSnapRTask *this)
{
  CSnapRTask *v1; // ecx
  CSnapRTask *result; // eax

  CRunnableTask::CRunnableTask(this, 0);
  *((_DWORD *)v1 + 10) = 0;
  result = v1;
  *(_DWORD *)v1 = &CSnapRTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)v1 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  return result;
}
