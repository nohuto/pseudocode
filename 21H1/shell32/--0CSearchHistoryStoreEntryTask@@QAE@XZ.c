/*
 * XREFs of ??0CSearchHistoryStoreEntryTask@@QAE@XZ @ 0x69CACB70
 * Callers:
 *     ?CreateInstance@CSearchHistoryStoreEntryTask@@SGJPBG0000ABU_GUID@@PAPAX@Z @ 0x69CACC64 (-CreateInstance@CSearchHistoryStoreEntryTask@@SGJPBG0000ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CSearchHistoryStoreEntryTask *__thiscall CSearchHistoryStoreEntryTask::CSearchHistoryStoreEntryTask(
        CSearchHistoryStoreEntryTask *this)
{
  CSearchHistoryStoreEntryTask *v1; // ecx
  CSearchHistoryStoreEntryTask *result; // eax

  CRunnableTask::CRunnableTask(this, 0);
  *(_DWORD *)v1 = &CSearchHistoryStoreEntryTask::`vftable'{for `IRunnableTask'};
  result = v1;
  *((_DWORD *)v1 + 10) = 0;
  *((_DWORD *)v1 + 11) = 0;
  *((_DWORD *)v1 + 12) = 0;
  *((_DWORD *)v1 + 13) = 0;
  *((_DWORD *)v1 + 14) = 0;
  *((_DWORD *)v1 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CSearchHistoryStoreEntryTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CSearchHistoryStoreEntryTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CSearchHistoryStoreEntryTask::`vftable'{for `ITestRunnableTask'};
  return result;
}
