/*
 * XREFs of ??1CMockSuggestionsTask@@UEAA@XZ @ 0x1804E0D94
 * Callers:
 *     ??_ECMockSuggestionsTask@@UEAAPEAXI@Z @ 0x1804E0F60 (--_ECMockSuggestionsTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180041294 (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009D900 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMockSuggestionsTask::~CMockSuggestionsTask(CMockSuggestionsTask *this)
{
  unsigned int v1; // edi
  _QWORD *v2; // rsi
  __int64 v4; // rax
  _QWORD *v5; // rdi

  v1 = 0;
  v2 = (_QWORD *)((char *)this + 80);
  *(_QWORD *)this = &CMockSuggestionsTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  if ( *((_QWORD *)this + 11) )
  {
    v4 = 0LL;
    do
    {
      CoTaskMemFree(*(LPVOID *)(*v2 + 8 * v4));
      v4 = ++v1;
    }
    while ( (unsigned __int64)v1 < *((_QWORD *)this + 11) );
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)v2);
  v5 = (_QWORD *)((char *)this + 128);
  if ( *((_QWORD *)this + 16) )
    ATL::AtlComPtrAssign((struct IUnknown **)this + 16, 0LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 17);
  if ( *v5 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 16LL))(*v5);
  CoTaskMemFree(*((LPVOID *)this + 15));
  CoTaskMemFree(*((LPVOID *)this + 14));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)v2);
  CRunnableTask::~CRunnableTask(this);
}
