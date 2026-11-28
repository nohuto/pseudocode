/*
 * XREFs of ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF
 * Callers:
 *     ??0CShellFolderSetEnumTask@@QAE@XZ @ 0x698B2080 (--0CShellFolderSetEnumTask@@QAE@XZ.c)
 *     ??0CFrameTask@@QAE@PAUIStream@@PAUIFrameWorkItem@@@Z @ 0x698C6A62 (--0CFrameTask@@QAE@PAUIStream@@PAUIFrameWorkItem@@@Z.c)
 *     ??0CVerbStateTask@@QAE@XZ @ 0x698E39D7 (--0CVerbStateTask@@QAE@XZ.c)
 *     ??0CGetIconTask@@QAE@XZ @ 0x6991547C (--0CGetIconTask@@QAE@XZ.c)
 *     ??0CSaveDiskCacheTask@@QAE@PAVCSaveDiskCacheData@@@Z @ 0x699184B5 (--0CSaveDiskCacheTask@@QAE@PAVCSaveDiskCacheData@@@Z.c)
 *     ??0CTaskEnumHKCR@@QAE@XZ @ 0x69955BBD (--0CTaskEnumHKCR@@QAE@XZ.c)
 *     ??0CWaitTask@@QAE@XZ @ 0x69AB2AC3 (--0CWaitTask@@QAE@XZ.c)
 *     ??0CComCatCacheTask@@QAE@XZ @ 0x69AD4FFE (--0CComCatCacheTask@@QAE@XZ.c)
 *     ??0CExtractThumbnailTask@@QAE@XZ @ 0x69B0A336 (--0CExtractThumbnailTask@@QAE@XZ.c)
 *     ??0CFilterTask@@QAE@XZ @ 0x69C276BF (--0CFilterTask@@QAE@XZ.c)
 *     ??0CRunnableTaskWithActivatableKeyboard@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x69C27712 (--0CRunnableTaskWithActivatableKeyboard@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 *     ??0CSortTask@@QAE@XZ @ 0x69C27751 (--0CSortTask@@QAE@XZ.c)
 *     ??0CFolderThumbnail@@QAE@XZ @ 0x69C43D49 (--0CFolderThumbnail@@QAE@XZ.c)
 *     ??0CDeleteDiskCacheTask@@QAE@PAVCDeleteDiskCacheData@@@Z @ 0x69C8AF21 (--0CDeleteDiskCacheTask@@QAE@PAVCDeleteDiskCacheData@@@Z.c)
 *     ??0CPaintWallpaperBitmapTask@@QAE@XZ @ 0x69C8AF5B (--0CPaintWallpaperBitmapTask@@QAE@XZ.c)
 *     ??0CRebuildSessionTask@@IAE@XZ @ 0x69C96EC5 (--0CRebuildSessionTask@@IAE@XZ.c)
 *     ??0CSnapRTask@@IAE@XZ @ 0x69C96EF5 (--0CSnapRTask@@IAE@XZ.c)
 *     ??0CResultsTaskBase@@IAE@XZ @ 0x69CAC0A4 (--0CResultsTaskBase@@IAE@XZ.c)
 *     ??0CSearchHistoryStoreEntryTask@@QAE@XZ @ 0x69CACB70 (--0CSearchHistoryStoreEntryTask@@QAE@XZ.c)
 *     ??0CMockSuggestionsTask@@QAE@XZ @ 0x69CAE08D (--0CMockSuggestionsTask@@QAE@XZ.c)
 *     ??0CMNEnumTask@@QAE@PAVCMNLock@@PAUMNITEM@@@Z @ 0x69CE8846 (--0CMNEnumTask@@QAE@PAVCMNLock@@PAUMNITEM@@@Z.c)
 *     ??0CIconTask@@QAE@PAU_ITEMIDLIST_ABSOLUTE@@P6GXPAXII@Z1I@Z @ 0x69CE8F08 (--0CIconTask@@QAE@PAU_ITEMIDLIST_ABSOLUTE@@P6GXPAXII@Z1I@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall CRunnableTask::CRunnableTask(_DWORD *this, int a2)
{
  _DWORD *result; // eax

  this[7] = a2;
  result = this;
  *this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  this[1] = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  this[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  this[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  this[4] = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  this[5] = 1;
  this[6] = 0;
  this[8] = 0;
  this[9] = 0;
  return result;
}
