/*
 * XREFs of ??0CSortTask@@QAE@XZ @ 0x69C27751
 * Callers:
 *     _CSortTask_CreateInstance@8 @ 0x69C2C5DA (_CSortTask_CreateInstance@8.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CSortTask *__thiscall CSortTask::CSortTask(CSortTask *this)
{
  CSortTask *v1; // ecx

  CRunnableTask::CRunnableTask(this, 2);
  *(_DWORD *)v1 = &CSortTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)v1 + 10) = 0;
  *((_DWORD *)v1 + 11) = 0;
  *((_DWORD *)v1 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)v1 + 12) = 0;
  *((_DWORD *)v1 + 13) = 0;
  return v1;
}
