/*
 * XREFs of ??0CFilterTask@@QAE@XZ @ 0x69C276BF
 * Callers:
 *     _CFilterTask_CreateInstance@8 @ 0x69C2C564 (_CFilterTask_CreateInstance@8.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CFilterTask *__thiscall CFilterTask::CFilterTask(CFilterTask *this)
{
  CFilterTask *v1; // ecx

  CRunnableTask::CRunnableTask(this, 2);
  *(_DWORD *)v1 = &CFilterTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)v1 + 10) = 0;
  *((_DWORD *)v1 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)v1 + 11) = 0;
  *((_DWORD *)v1 + 12) = 0;
  *((_DWORD *)v1 + 13) = 0;
  *((_DWORD *)v1 + 14) = 0;
  *((_DWORD *)v1 + 15) = 0;
  *((_DWORD *)v1 + 17) = 0;
  *((_DWORD *)v1 + 18) = 0;
  *((_DWORD *)v1 + 19) = 0;
  *((_DWORD *)v1 + 16) = 200;
  *((_DWORD *)v1 + 20) = 0;
  return v1;
}
