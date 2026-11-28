/*
 * XREFs of ??$_Add@ABUSearchHistoryResultItem@CSearchHistorySuggestionsTask@@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEJABUSearchHistoryResultItem@CSearchHistorySuggestionsTask@@PAI@Z @ 0x69CABEB5
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x69CAC7FE (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV-$CAutoArrayMemPtr@VCSearchHistoryStri.c)
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEJII@Z @ 0x69CAC6A0 (-_EnsureCapacity@-$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPP.c)
 */

int __thiscall CTSimpleArray<CSearchHistorySuggestionsTask::SearchHistoryResultItem,4294967294,CTPolicyCoTaskMem<CSearchHistorySuggestionsTask::SearchHistoryResultItem>,CSimpleArrayStandardCompareHelper<CSearchHistorySuggestionsTask::SearchHistoryResultItem>,CSimpleArrayStandardMergeHelper<CSearchHistorySuggestionsTask::SearchHistoryResultItem>>::_Add<CSearchHistorySuggestionsTask::SearchHistoryResultItem const &>(
        _DWORD *this,
        int a2,
        int a3)
{
  int v4; // ebx
  int v5; // eax
  int v6; // edi

  v4 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v4 = CTSimpleArray<CSearchHistorySuggestionsTask::SearchHistoryResultItem,4294967294,CTPolicyCoTaskMem<CSearchHistorySuggestionsTask::SearchHistoryResultItem>,CSimpleArrayStandardCompareHelper<CSearchHistorySuggestionsTask::SearchHistoryResultItem>,CSimpleArrayStandardMergeHelper<CSearchHistorySuggestionsTask::SearchHistoryResultItem>>::_EnsureCapacity(
               v5 + 1,
               this),
        v4 >= 0) )
  {
    ++this[1];
    v6 = 16 * this[1] + *this - 16;
    if ( v6 )
    {
      ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((int *)v6, (int *)a2);
      *(_BYTE *)(v6 + 4) = *(_BYTE *)(a2 + 4);
      *(_BYTE *)(v6 + 5) = *(_BYTE *)(a2 + 5);
      *(_DWORD *)(v6 + 8) = *(_DWORD *)(a2 + 8);
      *(_DWORD *)(v6 + 12) = *(_DWORD *)(a2 + 12);
    }
  }
  return v4;
}
