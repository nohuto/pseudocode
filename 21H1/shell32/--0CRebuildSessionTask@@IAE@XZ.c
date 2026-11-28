/*
 * XREFs of ??0CRebuildSessionTask@@IAE@XZ @ 0x69C96EC5
 * Callers:
 *     ?CRebuildSessionTask_Create@@YGPAVCRebuildSessionTask@@PAVCUADBLog@@@Z @ 0x69C970C7 (-CRebuildSessionTask_Create@@YGPAVCRebuildSessionTask@@PAVCUADBLog@@@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CRebuildSessionTask *__thiscall CRebuildSessionTask::CRebuildSessionTask(CRebuildSessionTask *this)
{
  CRebuildSessionTask *v1; // ecx
  CRebuildSessionTask *result; // eax

  CRunnableTask::CRunnableTask(this, 0);
  *((_DWORD *)v1 + 10) = 0;
  result = v1;
  *(_DWORD *)v1 = &CRebuildSessionTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)v1 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  return result;
}
