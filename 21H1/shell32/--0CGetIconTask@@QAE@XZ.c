/*
 * XREFs of ??0CGetIconTask@@QAE@XZ @ 0x6991547C
 * Callers:
 *     ?CGetIconTask_CreateInstance@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NP6GXPAX3HH@Z33IPAPAUIRunnableTask@@@Z @ 0x69915368 (-CGetIconTask_CreateInstance@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NP6GXPAX3HH@Z33IPAPAUIRunna.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CGetIconTask *__thiscall CGetIconTask::CGetIconTask(CGetIconTask *this)
{
  int v1; // ecx
  CGetIconTask *result; // eax

  CRunnableTask::CRunnableTask(this, 0);
  *(_DWORD *)(v1 + 40) = 0;
  result = (CGetIconTask *)v1;
  *(_WORD *)(v1 + 44) = 0;
  *(_DWORD *)(v1 + 48) = 0;
  *(_DWORD *)(v1 + 52) = 0;
  *(_DWORD *)(v1 + 56) = 0;
  *(_DWORD *)(v1 + 60) = 0;
  *(_DWORD *)v1 = &CGetIconTask::`vftable'{for `IRunnableTask'};
  *(_DWORD *)(v1 + 4) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *(_DWORD *)(v1 + 8) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *(_DWORD *)(v1 + 12) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_DWORD *)(v1 + 16) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  return result;
}
