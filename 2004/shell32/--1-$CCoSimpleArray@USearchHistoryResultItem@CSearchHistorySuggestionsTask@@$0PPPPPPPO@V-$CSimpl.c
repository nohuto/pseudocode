/*
 * XREFs of ??1?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAA@XZ @ 0x180505E64
 * Callers:
 *     _CSearchHistorySuggestionsTask::InternalResumeRT_::_1_::dtor$2 @ 0x1805064D0 (_CSearchHistorySuggestionsTask--InternalResumeRT_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<CSearchHistorySuggestionsTask::SearchHistoryResultItem,4294967294,CSimpleArrayStandardCompareHelper<CSearchHistorySuggestionsTask::SearchHistoryResultItem>>::~CCoSimpleArray<CSearchHistorySuggestionsTask::SearchHistoryResultItem,4294967294,CSimpleArrayStandardCompareHelper<CSearchHistorySuggestionsTask::SearchHistoryResultItem>>(
        __int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v4 = 0LL;
      do
      {
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)(v4 + *(_QWORD *)a1));
        ++v3;
        v4 += 24LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
