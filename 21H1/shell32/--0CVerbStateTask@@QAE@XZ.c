/*
 * XREFs of ??0CVerbStateTask@@QAE@XZ @ 0x698E39D7
 * Callers:
 *     _CVerbStateTask_CreateInstance@12 @ 0x698E3950 (_CVerbStateTask_CreateInstance@12.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CVerbStateTask *__thiscall CVerbStateTask::CVerbStateTask(CVerbStateTask *this)
{
  CVerbStateTask *v1; // ecx
  CVerbStateTask *result; // eax

  CRunnableTask::CRunnableTask(this, 2);
  *(_DWORD *)v1 = &CVerbStateTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)v1 + 11) = 0;
  *((_DWORD *)v1 + 12) = 0;
  *((_DWORD *)v1 + 13) = 0;
  *((_DWORD *)v1 + 14) = 0;
  *((_DWORD *)v1 + 15) = 0;
  *((_DWORD *)v1 + 16) = 0;
  result = v1;
  *((_DWORD *)v1 + 1) = &CVerbStateTask::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CVerbStateTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CVerbStateTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CVerbStateTask::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)v1 + 10) = &CVerbStateTask::`vftable';
  return result;
}
