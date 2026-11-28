/*
 * XREFs of ??0CResultsTaskBase@@IAE@XZ @ 0x69CAC0A4
 * Callers:
 *     ??0CSearchHistorySuggestionsTask@@QAE@XZ @ 0x69CAC0EA (--0CSearchHistorySuggestionsTask@@QAE@XZ.c)
 *     ??0CLocalMetadataResultsTask@@QAE@XZ @ 0x69CACEFB (--0CLocalMetadataResultsTask@@QAE@XZ.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CResultsTaskBase *__thiscall CResultsTaskBase::CResultsTaskBase(CResultsTaskBase *this)
{
  CResultsTaskBase *v1; // ecx
  CResultsTaskBase *result; // eax

  CRunnableTask::CRunnableTask(this, 0);
  *(_DWORD *)v1 = &CResultsTaskBase::`vftable'{for `IRunnableTask'};
  result = v1;
  *((_DWORD *)v1 + 10) = 0;
  *((_DWORD *)v1 + 11) = 0;
  *((_DWORD *)v1 + 12) = 0;
  *((_DWORD *)v1 + 13) = 0;
  *((_DWORD *)v1 + 14) = 0;
  *((_DWORD *)v1 + 15) = 0;
  *((_DWORD *)v1 + 16) = 0;
  *((_DWORD *)v1 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  return result;
}
