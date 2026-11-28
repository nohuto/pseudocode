/*
 * XREFs of ??1CExtractThumbnailTask@@EAE@XZ @ 0x69B0A3B5
 * Callers:
 *     ??_GCExtractThumbnailTask@@EAEPAXI@Z @ 0x69B0A580 (--_GCExtractThumbnailTask@@EAEPAXI@Z.c)
 * Callees:
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CExtractThumbnailTask::~CExtractThumbnailTask(CExtractThumbnailTask *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 10);
  *(_DWORD *)this = &CExtractThumbnailTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  CoTaskMemFree(v2);
  CRunnableTask::~CRunnableTask(this);
}
