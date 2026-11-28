/*
 * XREFs of ??1CResultsTaskBase@@MAE@XZ @ 0x69CAE972
 * Callers:
 *     ??1CSearchHistorySuggestionsTask@@UAE@XZ @ 0x69CAC1C6 (--1CSearchHistorySuggestionsTask@@UAE@XZ.c)
 *     ??_ECResultsTaskBase@@MAEPAXI@Z @ 0x69CAC290 (--_ECResultsTaskBase@@MAEPAXI@Z.c)
 *     ??_ECLocalMetadataResultsTask@@UAEPAXI@Z @ 0x69CACFB0 (--_ECLocalMetadataResultsTask@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CResultsTaskBase::~CResultsTaskBase(CResultsTaskBase *this)
{
  unsigned int v2; // edi

  v2 = 0;
  *(_DWORD *)this = &CResultsTaskBase::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  for ( *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'}; v2 < *((_DWORD *)this + 12); ++v2 )
    CoTaskMemFree(*(LPVOID *)(*((_DWORD *)this + 11) + 4 * v2));
  CoTaskMemFree(*((LPVOID *)this + 16));
  CoTaskMemFree(*((LPVOID *)this + 15));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 44);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 10);
  CRunnableTask::~CRunnableTask(this);
}
