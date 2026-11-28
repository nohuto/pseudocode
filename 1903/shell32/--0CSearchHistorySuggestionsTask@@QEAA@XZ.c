/*
 * XREFs of ??0CSearchHistorySuggestionsTask@@QEAA@XZ @ 0x1804DEB18
 * Callers:
 *     ?CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DECB8 (-CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0.c)
 * Callees:
 *     ??0CResultsTaskBase@@IEAA@XZ @ 0x1804DEA90 (--0CResultsTaskBase@@IEAA@XZ.c)
 */

CSearchHistorySuggestionsTask *__fastcall CSearchHistorySuggestionsTask::CSearchHistorySuggestionsTask(
        CSearchHistorySuggestionsTask *this)
{
  CSearchHistorySuggestionsTask *v1; // rcx

  CResultsTaskBase::CResultsTaskBase(this);
  *((_QWORD *)v1 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CSearchHistorySuggestionsTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)v1 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)v1 + 17) = 0LL;
  *((_QWORD *)v1 + 18) = 0LL;
  *((_QWORD *)v1 + 19) = 0LL;
  return v1;
}
