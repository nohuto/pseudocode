/*
 * XREFs of ??0CDeleteDiskCacheTask@@QAE@PAVCDeleteDiskCacheData@@@Z @ 0x69C8AF21
 * Callers:
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AAEXXZ @ 0x69C8E4C1 (-_DeleteDiskCache@CWallpaperRenderer@@AAEXXZ.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CDeleteDiskCacheTask *__thiscall CDeleteDiskCacheTask::CDeleteDiskCacheTask(
        CDeleteDiskCacheTask *this,
        struct CDeleteDiskCacheData *a2)
{
  CDeleteDiskCacheTask *v2; // ecx
  CDeleteDiskCacheTask *result; // eax

  CRunnableTask::CRunnableTask(this, 0);
  *((_DWORD *)v2 + 10) = a2;
  result = v2;
  *(_DWORD *)v2 = &CDeleteDiskCacheTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)v2 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v2 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v2 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v2 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  return result;
}
