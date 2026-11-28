/*
 * XREFs of ??1CRunnableTask@@MAE@XZ @ 0x6991970A
 * Callers:
 *     ??1CFrameTask@@MAE@XZ @ 0x698C23AE (--1CFrameTask@@MAE@XZ.c)
 *     ??1CVerbStateTask@@EAE@XZ @ 0x698D33D4 (--1CVerbStateTask@@EAE@XZ.c)
 *     ??1CShellFolderSetEnumTask@@EAE@XZ @ 0x698D5954 (--1CShellFolderSetEnumTask@@EAE@XZ.c)
 *     ??1CGetIconTask@@EAE@XZ @ 0x699154C0 (--1CGetIconTask@@EAE@XZ.c)
 *     ??1CSaveDiskCacheTask@@EAE@XZ @ 0x69919684 (--1CSaveDiskCacheTask@@EAE@XZ.c)
 *     ??_GCTaskEnumHKCR@@EAEPAXI@Z @ 0x6996C800 (--_GCTaskEnumHKCR@@EAEPAXI@Z.c)
 *     ??_GCRunnableTask@@MAEPAXI@Z @ 0x69A72F20 (--_GCRunnableTask@@MAEPAXI@Z.c)
 *     ??1CWaitTask@@EAE@XZ @ 0x69AB2D2D (--1CWaitTask@@EAE@XZ.c)
 *     ??1CComCatCacheTask@@UAE@XZ @ 0x69AD5042 (--1CComCatCacheTask@@UAE@XZ.c)
 *     ??1CExtractThumbnailTask@@EAE@XZ @ 0x69B0A3B5 (--1CExtractThumbnailTask@@EAE@XZ.c)
 *     ??1CEnumTask@@EAE@XZ @ 0x69C27820 (--1CEnumTask@@EAE@XZ.c)
 *     ??1CEnumThread@@EAE@XZ @ 0x69C278D2 (--1CEnumThread@@EAE@XZ.c)
 *     ??1CFilterTask@@EAE@XZ @ 0x69C27974 (--1CFilterTask@@EAE@XZ.c)
 *     ??1CSortTask@@EAE@XZ @ 0x69C27A0A (--1CSortTask@@EAE@XZ.c)
 *     ??_ECRunnableTaskWithActivatableKeyboard@@UAEPAXI@Z @ 0x69C27C10 (--_ECRunnableTaskWithActivatableKeyboard@@UAEPAXI@Z.c)
 *     ??1CFolderThumbnail@@UAE@XZ @ 0x69C43E08 (--1CFolderThumbnail@@UAE@XZ.c)
 *     ??1CDeleteDiskCacheTask@@EAE@XZ @ 0x69C8AFFC (--1CDeleteDiskCacheTask@@EAE@XZ.c)
 *     ??1CRebuildSessionTask@@MAE@XZ @ 0x69C96F2F (--1CRebuildSessionTask@@MAE@XZ.c)
 *     ??1CSnapRTask@@MAE@XZ @ 0x69C96F6A (--1CSnapRTask@@MAE@XZ.c)
 *     ??1CSearchHistoryStoreEntryTask@@UAE@XZ @ 0x69CACBB0 (--1CSearchHistoryStoreEntryTask@@UAE@XZ.c)
 *     ??1CMockSuggestionsTask@@UAE@XZ @ 0x69CAE1BC (--1CMockSuggestionsTask@@UAE@XZ.c)
 *     ??1CResultsTaskBase@@MAE@XZ @ 0x69CAE972 (--1CResultsTaskBase@@MAE@XZ.c)
 *     ??1CMNEnumTask@@EAE@XZ @ 0x69CE88E7 (--1CMNEnumTask@@EAE@XZ.c)
 *     ??1CIconTask@@EAE@XZ @ 0x69CE8F55 (--1CIconTask@@EAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 8) == 0;
  *(_DWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  if ( !v2 )
  {
    SetEvent(*((HANDLE *)this + 8));
    CloseHandle(*((HANDLE *)this + 8));
  }
}
