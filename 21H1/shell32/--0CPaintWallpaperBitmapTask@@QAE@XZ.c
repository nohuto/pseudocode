/*
 * XREFs of ??0CPaintWallpaperBitmapTask@@QAE@XZ @ 0x69C8AF5B
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AAEJABUtagRECT@@@Z @ 0x69C8E3E3 (-_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AAEJABUtagRECT@@@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CPaintWallpaperBitmapTask *__thiscall CPaintWallpaperBitmapTask::CPaintWallpaperBitmapTask(
        CPaintWallpaperBitmapTask *this)
{
  CPaintWallpaperBitmapTask *v1; // ecx
  CPaintWallpaperBitmapTask *result; // eax

  CRunnableTask::CRunnableTask(this, 0);
  *(_DWORD *)v1 = &CPaintWallpaperBitmapTask::`vftable'{for `IRunnableTask'};
  result = v1;
  *((_DWORD *)v1 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CSearchHistoryStoreEntryTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CSearchHistoryStoreEntryTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CSearchHistoryStoreEntryTask::`vftable'{for `ITestRunnableTask'};
  return result;
}
