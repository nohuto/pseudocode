/*
 * XREFs of ??0CShellFolderSetEnumTask@@QAE@XZ @ 0x698B2080
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AAEJH@Z @ 0x698B1C86 (-_StartEnumeration@CShellFolderSet@@AAEJH@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CShellFolderSetEnumTask *__thiscall CShellFolderSetEnumTask::CShellFolderSetEnumTask(CShellFolderSetEnumTask *this)
{
  CShellFolderSetEnumTask *v1; // ecx

  CRunnableTask::CRunnableTask(this, 2);
  *(_DWORD *)v1 = &CShellFolderSetEnumTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)v1 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)v1 + 19) = 0;
  *((_DWORD *)v1 + 11) = 0;
  *((_DWORD *)v1 + 12) = 0;
  *((_DWORD *)v1 + 16) = 0;
  *((_DWORD *)v1 + 17) = 0;
  *((_DWORD *)v1 + 18) = 0;
  return v1;
}
