/*
 * XREFs of ??0CMockSuggestionsTask@@QAE@XZ @ 0x69CAE08D
 * Callers:
 *     ?CMockSuggestionsTask_CreateInstance@@YGJIPAV?$CCoSimpleArray@PAG$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAG@@@@PBG1PAUITypeAheadProviderEventSink@@PAU_GUID@@ABU3@PAPAX@Z @ 0x69CAE2B4 (-CMockSuggestionsTask_CreateInstance@@YGJIPAV-$CCoSimpleArray@PAG$0PPPPPPPO@V-$CSimpleArrayStand.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CMockSuggestionsTask *__thiscall CMockSuggestionsTask::CMockSuggestionsTask(CMockSuggestionsTask *this)
{
  CMockSuggestionsTask *v1; // ecx
  CMockSuggestionsTask *result; // eax

  CRunnableTask::CRunnableTask(this, 0);
  *(_DWORD *)v1 = &CMockSuggestionsTask::`vftable'{for `IRunnableTask'};
  result = v1;
  *((_DWORD *)v1 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)v1 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)v1 + 11) = 0;
  *((_DWORD *)v1 + 12) = 0;
  *((_DWORD *)v1 + 13) = 0;
  *((_DWORD *)v1 + 14) = 0;
  *((_DWORD *)v1 + 15) = 0;
  *((_DWORD *)v1 + 16) = 0;
  *((_DWORD *)v1 + 17) = 0;
  *((_DWORD *)v1 + 18) = 0;
  return result;
}
