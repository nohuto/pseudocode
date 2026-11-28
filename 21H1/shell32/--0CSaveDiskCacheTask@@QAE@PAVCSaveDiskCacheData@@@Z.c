/*
 * XREFs of ??0CSaveDiskCacheTask@@QAE@PAVCSaveDiskCacheData@@@Z @ 0x699184B5
 * Callers:
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AAEXPAPAUHBITMAP__@@@Z @ 0x69919779 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AAEXPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CSaveDiskCacheTask *__thiscall CSaveDiskCacheTask::CSaveDiskCacheTask(
        CSaveDiskCacheTask *this,
        struct CSaveDiskCacheData *a2)
{
  CSaveDiskCacheTask *v2; // ecx
  CSaveDiskCacheTask *result; // eax

  CRunnableTask::CRunnableTask(this, 0);
  *((_DWORD *)v2 + 10) = a2;
  result = v2;
  *(_DWORD *)v2 = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)v2 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v2 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v2 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v2 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  return result;
}
