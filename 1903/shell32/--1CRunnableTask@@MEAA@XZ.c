/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x180047EC4
 * Callers:
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x18002991C (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x18002DA4C (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x180044724 (--1CGCTask@@MEAA@XZ.c)
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x180047E10 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x1800702A0 (--_GCGetIconTask@@EEAAPEAXI@Z.c)
 *     ??_GCFrameTask@@MEAAPEAXI@Z @ 0x1800987C0 (--_GCFrameTask@@MEAAPEAXI@Z.c)
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x1800A2FEC (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x180207AC0 (--_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z.c)
 *     ??1CWaitTask@@EEAA@XZ @ 0x180256AE8 (--1CWaitTask@@EEAA@XZ.c)
 *     ??1CComCatCacheTask@@UEAA@XZ @ 0x18027BAEC (--1CComCatCacheTask@@UEAA@XZ.c)
 *     ??_GCExtractThumbnailTask@@EEAAPEAXI@Z @ 0x1802BA430 (--_GCExtractThumbnailTask@@EEAAPEAXI@Z.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x180437BC8 (--1CEnumTask@@EEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x180437C88 (--1CEnumThread@@EEAA@XZ.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x180437D3C (--1CFilterTask@@EEAA@XZ.c)
 *     ??_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z @ 0x180437ED0 (--_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z.c)
 *     ??_ECSortTask@@EEAAPEAXI@Z @ 0x180437F10 (--_ECSortTask@@EEAAPEAXI@Z.c)
 *     ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x18045DA60 (--_ECFolderThumbnail@@UEAAPEAXI@Z.c)
 *     ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1804B70E0 (--_GCDeleteDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1804C60F0 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x1804C6150 (--1CSnapRTask@@MEAA@XZ.c)
 *     ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z @ 0x1804DF670 (--_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x1804E0D94 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x1804E183C (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x180528F14 (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x180529700 (--1CIconTask@@EEAA@XZ.c)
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
