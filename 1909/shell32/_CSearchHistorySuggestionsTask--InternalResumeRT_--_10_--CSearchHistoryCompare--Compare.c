/*
 * XREFs of _CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare::Compare @ 0x1804DE6C8
 * Callers:
 *     CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_ @ 0x1804DE2D0 (CTSimpleArray_CSearchHistorySuggestionsTask--SearchHistoryResultItem_4294967294_CTPolicyCoTaskMe.c)
 *     CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeThem__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_ @ 0x1804DE3B0 (CTSimpleArray_CSearchHistorySuggestionsTask--SearchHistoryResultItem_4294967294_CTP_ea_1804DE3B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare::Compare(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  char v4; // cl
  char v5; // al

  result = (unsigned int)(*(_DWORD *)(a2 + 16) - *(_DWORD *)(a3 + 16));
  if ( !(_DWORD)result )
  {
    v4 = *(_BYTE *)(a2 + 8);
    v5 = *(_BYTE *)(a3 + 8);
    if ( v4 == v5 && (v4 = *(_BYTE *)(a2 + 9), v5 = *(_BYTE *)(a3 + 9), v4 == v5) )
    {
      return (unsigned int)(*(_DWORD *)(a2 + 12) - *(_DWORD *)(a3 + 12));
    }
    else if ( !v4 || v5 )
    {
      return 1LL;
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
  return result;
}
