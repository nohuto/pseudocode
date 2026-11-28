/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x180057060
 * Callers:
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x18000B12C (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800377BC (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??1CSaveDiskCacheTask@@EEAA@XZ @ 0x180056FCC (--1CSaveDiskCacheTask@@EEAA@XZ.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x1800576F8 (--1CGCTask@@MEAA@XZ.c)
 *     ??_GCFrameTask@@MEAAPEAXI@Z @ 0x1800A6190 (--_GCFrameTask@@MEAAPEAXI@Z.c)
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x1800AE32C (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x1800D85F0 (--_GCGetIconTask@@EEAAPEAXI@Z.c)
 *     ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x18022AB20 (--_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z.c)
 *     ??1CWaitTask@@EEAA@XZ @ 0x18027D3B8 (--1CWaitTask@@EEAA@XZ.c)
 *     ??1CComCatCacheTask@@UEAA@XZ @ 0x1802A9C9C (--1CComCatCacheTask@@UEAA@XZ.c)
 *     ??_GCExtractThumbnailTask@@EEAAPEAXI@Z @ 0x1802E9BA0 (--_GCExtractThumbnailTask@@EEAAPEAXI@Z.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x18045AA38 (--1CEnumTask@@EEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x18045AB04 (--1CEnumThread@@EEAA@XZ.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x18045ABC0 (--1CFilterTask@@EEAA@XZ.c)
 *     ??_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z @ 0x18045AD90 (--_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z.c)
 *     ??_ECSortTask@@EEAAPEAXI@Z @ 0x18045ADD0 (--_ECSortTask@@EEAAPEAXI@Z.c)
 *     ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x180484420 (--_ECFolderThumbnail@@UEAAPEAXI@Z.c)
 *     ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1804DD270 (--_GCDeleteDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1804EC6DC (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x1804EC73C (--1CSnapRTask@@MEAA@XZ.c)
 *     ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z @ 0x180506AA0 (--_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x1805083F4 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x180508EEC (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x180552EE8 (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x180553730 (--1CIconTask@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 7));
  }
}
