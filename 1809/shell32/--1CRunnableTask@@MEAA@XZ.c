/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x180063AF8
 * Callers:
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x180012A18 (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x180062D70 (--1CGCTask@@MEAA@XZ.c)
 *     ??1CSaveDiskCacheTask@@EEAA@XZ @ 0x180063A54 (--1CSaveDiskCacheTask@@EEAA@XZ.c)
 *     ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x180089CB0 (--_GCGetIconTask@@EEAAPEAXI@Z.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x18009CA08 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??_GCFrameTask@@MEAAPEAXI@Z @ 0x1800B5CB0 (--_GCFrameTask@@MEAAPEAXI@Z.c)
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x1800C0BF8 (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x180203F10 (--_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z.c)
 *     ??1CWaitTask@@EEAA@XZ @ 0x18024FAEC (--1CWaitTask@@EEAA@XZ.c)
 *     ??1CComCatCacheTask@@UEAA@XZ @ 0x180274D4C (--1CComCatCacheTask@@UEAA@XZ.c)
 *     ??_GCExtractThumbnailTask@@EEAAPEAXI@Z @ 0x1802B4230 (--_GCExtractThumbnailTask@@EEAAPEAXI@Z.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x180436A44 (--1CEnumTask@@EEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x180436B04 (--1CEnumThread@@EEAA@XZ.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x180436BB8 (--1CFilterTask@@EEAA@XZ.c)
 *     ??_ECSortTask@@EEAAPEAXI@Z @ 0x180436D50 (--_ECSortTask@@EEAAPEAXI@Z.c)
 *     ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x18045B9E0 (--_ECFolderThumbnail@@UEAAPEAXI@Z.c)
 *     ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1804B4E00 (--_GCDeleteDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1804C4000 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x1804C4060 (--1CSnapRTask@@MEAA@XZ.c)
 *     ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z @ 0x1804DE310 (--_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x1804DFA50 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x1804E04DC (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x180527084 (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x180527800 (--1CIconTask@@EEAA@XZ.c)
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
