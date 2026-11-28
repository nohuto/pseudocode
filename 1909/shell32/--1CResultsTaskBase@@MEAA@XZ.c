/*
 * XREFs of ??1CResultsTaskBase@@MEAA@XZ @ 0x1804E128C
 * Callers:
 *     ??_GCResultsTaskBase@@MEAAPEAXI@Z @ 0x1804DE610 (--_GCResultsTaskBase@@MEAAPEAXI@Z.c)
 *     ??_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z @ 0x1804DE650 (--_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z.c)
 *     ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x1804DF510 (--_ECLocalMetadataResultsTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180041C94 (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 */

void __fastcall CResultsTaskBase::~CResultsTaskBase(CResultsTaskBase *this)
{
  unsigned __int64 v1; // rdi

  v1 = 0LL;
  *(_QWORD *)this = &CResultsTaskBase::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  for ( *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'}; v1 < *((_QWORD *)this + 11); ++v1 )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 10) + 8 * v1));
  CoTaskMemFree(*((LPVOID *)this + 15));
  CoTaskMemFree(*((LPVOID *)this + 14));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)this + 80);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 9);
  CRunnableTask::~CRunnableTask(this);
}
