/*
 * XREFs of CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_ @ 0x180469030
 * Callers:
 *     CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_ @ 0x180469030 (CTSimpleArray_CSearchHistorySuggestionsTask--SearchHistoryResultItem_4294967294_CTPolicyCoTaskMe.c)
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x180469560 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_ @ 0x180469030 (CTSimpleArray_CSearchHistorySuggestionsTask--SearchHistoryResultItem_4294967294_CTPolicyCoTaskMe.c)
 *     CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeThem__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_ @ 0x180469104 (CTSimpleArray_CSearchHistorySuggestionsTask--SearchHistoryResultItem_4294967294_CTP_ea_180469104.c)
 *     _CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare::Compare @ 0x1804693CC (_CSearchHistorySuggestionsTask--InternalResumeRT_--_10_--CSearchHistoryCompare--Compare.c)
 */

void *__fastcall CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rbx
  const void *v11; // rdx

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v10 = 3 * a3;
      result = (void *)CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare::Compare(
                         a1,
                         *(_QWORD *)a1 + 24 * a3,
                         *(_QWORD *)a1 + 24 * a3 + 24);
      if ( (int)result > 0 )
      {
        memmove(*(void **)(a1 + 16), v11, 0x18uLL);
        memmove((void *)(*(_QWORD *)a1 + 8 * v10), (const void *)(*(_QWORD *)a1 + 8 * v10 + 24), 0x18uLL);
        return memmove((void *)(*(_QWORD *)a1 + 24LL + 8 * v10), *(const void **)(a1 + 16), 0x18uLL);
      }
    }
    else
    {
      v8 = a4 >> 1;
      CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_(
        a1,
        a2,
        v8 + a3,
        a4 - v8);
      return (void *)CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeThem__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_(
                       a1,
                       v9,
                       a3,
                       a4);
    }
  }
  return result;
}
