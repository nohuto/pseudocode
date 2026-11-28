/*
 * XREFs of ??0CLocalMetadataResultsTask@@QAE@XZ @ 0x69CACEFB
 * Callers:
 *     ?CreateInstance@CLocalMetadataResultsTask@@SGJPBUTYPEAHEAD_LOCAL_SETTINGS@@PBGPAUIQueryWithLinguisticAlternatives@@1IPAUITypeAheadProviderEventSink@@1ABU_GUID@@PAPAX@Z @ 0x69CAD02E (-CreateInstance@CLocalMetadataResultsTask@@SGJPBUTYPEAHEAD_LOCAL_SETTINGS@@PBGPAUIQueryWithLingu.c)
 * Callees:
 *     ??0CTypeAheadLocalSettings@@QAE@XZ @ 0x69CA8988 (--0CTypeAheadLocalSettings@@QAE@XZ.c)
 *     ??0CResultsTaskBase@@IAE@XZ @ 0x69CAC0A4 (--0CResultsTaskBase@@IAE@XZ.c)
 */

CLocalMetadataResultsTask *__thiscall CLocalMetadataResultsTask::CLocalMetadataResultsTask(
        CLocalMetadataResultsTask *this)
{
  CResultsTaskBase::CResultsTaskBase(this);
  *(_DWORD *)this = &CLocalMetadataResultsTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CSearchHistoryStoreEntryTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CSearchHistoryStoreEntryTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CSearchHistoryStoreEntryTask::`vftable'{for `ITestRunnableTask'};
  CTypeAheadLocalSettings::CTypeAheadLocalSettings((CLocalMetadataResultsTask *)((char *)this + 72));
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  return this;
}
