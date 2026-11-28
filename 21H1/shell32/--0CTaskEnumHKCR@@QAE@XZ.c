/*
 * XREFs of ??0CTaskEnumHKCR@@QAE@XZ @ 0x69955BBD
 * Callers:
 *     _CTaskEnumHKCR_Create@4 @ 0x69955B33 (_CTaskEnumHKCR_Create@4.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CTaskEnumHKCR *__thiscall CTaskEnumHKCR::CTaskEnumHKCR(CTaskEnumHKCR *this)
{
  CTaskEnumHKCR *v1; // ecx
  CTaskEnumHKCR *result; // eax

  CRunnableTask::CRunnableTask(this, 0);
  *(_DWORD *)v1 = &CTaskEnumHKCR::`vftable'{for `IRunnableTask'};
  result = v1;
  *((_DWORD *)v1 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  return result;
}
