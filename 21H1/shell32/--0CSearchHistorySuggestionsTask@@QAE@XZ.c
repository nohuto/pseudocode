/*
 * XREFs of ??0CSearchHistorySuggestionsTask@@QAE@XZ @ 0x69CAC0EA
 * Callers:
 *     ?CreateInstance@CSearchHistorySuggestionsTask@@SGJPBG000PAUIQueryWithLinguisticAlternatives@@0IPAUITypeAheadProviderEventSink@@ABU_GUID@@PAPAX@Z @ 0x69CAC329 (-CreateInstance@CSearchHistorySuggestionsTask@@SGJPBG000PAUIQueryWithLinguisticAlternatives@@0IP.c)
 * Callees:
 *     ??0CResultsTaskBase@@IAE@XZ @ 0x69CAC0A4 (--0CResultsTaskBase@@IAE@XZ.c)
 */

CSearchHistorySuggestionsTask *__thiscall CSearchHistorySuggestionsTask::CSearchHistorySuggestionsTask(
        CSearchHistorySuggestionsTask *this)
{
  CSearchHistorySuggestionsTask *v1; // ecx
  CSearchHistorySuggestionsTask *result; // eax

  CResultsTaskBase::CResultsTaskBase(this);
  *(_DWORD *)v1 = &CSearchHistorySuggestionsTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)v1 + 18) = 0;
  *((_DWORD *)v1 + 19) = 0;
  *((_DWORD *)v1 + 20) = 0;
  result = v1;
  *((_DWORD *)v1 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CSearchHistoryStoreEntryTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CSearchHistoryStoreEntryTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CSearchHistoryStoreEntryTask::`vftable'{for `ITestRunnableTask'};
  return result;
}
