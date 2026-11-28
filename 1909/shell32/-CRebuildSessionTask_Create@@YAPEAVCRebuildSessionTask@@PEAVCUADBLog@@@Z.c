/*
 * XREFs of ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x1804C5D6C
 * Callers:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x180046838 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180083350 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

struct CRebuildSessionTask *__fastcall CRebuildSessionTask_Create(struct CUADBLog *a1)
{
  struct CRebuildSessionTask *result; // rax

  result = (struct CRebuildSessionTask *)DirectUI::HAllocAndZero((DirectUI *)0x50);
  if ( result )
  {
    *((_QWORD *)result + 5) = 1LL;
    *(_QWORD *)result = &CRebuildSessionTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)result + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)result + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)result + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)result + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    *((_DWORD *)result + 12) = 0;
    *((_QWORD *)result + 7) = 0LL;
    *((_DWORD *)result + 16) = 0;
    *((_QWORD *)result + 9) = 0LL;
  }
  else
  {
    result = 0LL;
  }
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1 + 300);
    *((_QWORD *)result + 9) = a1;
  }
  return result;
}
