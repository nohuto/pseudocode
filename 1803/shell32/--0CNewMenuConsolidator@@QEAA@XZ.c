/*
 * XREFs of ??0CNewMenuConsolidator@@QEAA@XZ @ 0x180428C80
 * Callers:
 *     ?CreateInstance@CNewMenuConsolidator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804292F4 (-CreateInstance@CNewMenuConsolidator@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CNewMenuConsolidator *__fastcall CNewMenuConsolidator::CNewMenuConsolidator(CNewMenuConsolidator *this)
{
  *((_QWORD *)this + 5) = 1LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *(_QWORD *)this = &CNewMenuConsolidator::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)this + 9) = CreateMutexW(0LL, 0, L"ShellNewConsolidationMutex64");
  *((_QWORD *)this + 10) = CreateEventW(0LL, 0, 0, L"ShellNewConsolidationEvent64");
  return this;
}
