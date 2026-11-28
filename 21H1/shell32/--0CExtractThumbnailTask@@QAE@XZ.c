/*
 * XREFs of ??0CExtractThumbnailTask@@QAE@XZ @ 0x69B0A336
 * Callers:
 *     ?CExtractThumbnailTask_CreateInstance@@YGJPBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PAUHWND__@@IKPAPAUIRunnableTask@@@Z @ 0x69B0A604 (-CExtractThumbnailTask_CreateInstance@@YGJPBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PAUHWND__@@IKPAPAUI.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CExtractThumbnailTask *__thiscall CExtractThumbnailTask::CExtractThumbnailTask(CExtractThumbnailTask *this)
{
  CExtractThumbnailTask *v1; // ecx
  CExtractThumbnailTask *result; // eax

  CRunnableTask::CRunnableTask(this, 0);
  *((_DWORD *)v1 + 10) = 0;
  result = v1;
  *(_DWORD *)v1 = &CExtractThumbnailTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)v1 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  return result;
}
