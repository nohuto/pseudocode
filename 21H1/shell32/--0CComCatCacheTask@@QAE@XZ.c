/*
 * XREFs of ??0CComCatCacheTask@@QAE@XZ @ 0x69AD4FFE
 * Callers:
 *     _SHWriteClassesOfCategories@28 @ 0x69AD5D20 (_SHWriteClassesOfCategories@28.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CComCatCacheTask *__thiscall CComCatCacheTask::CComCatCacheTask(CComCatCacheTask *this)
{
  CComCatCacheTask *v1; // ecx
  CComCatCacheTask *result; // eax

  CRunnableTask::CRunnableTask(this, 0);
  *((_DWORD *)v1 + 10) = 0;
  result = v1;
  *((_DWORD *)v1 + 11) = 0;
  *((_DWORD *)v1 + 12) = 0;
  *((_DWORD *)v1 + 13) = 0;
  *(_DWORD *)v1 = &CComCatCacheTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)v1 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)v1 + 14) = 1;
  return result;
}
