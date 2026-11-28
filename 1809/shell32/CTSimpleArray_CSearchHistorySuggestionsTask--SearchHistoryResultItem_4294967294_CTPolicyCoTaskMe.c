/*
 * XREFs of CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_ @ 0x1804DD51C
 * Callers:
 *     CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_ @ 0x1804DD51C (CTSimpleArray_CSearchHistorySuggestionsTask--SearchHistoryResultItem_4294967294_CTPolicyCoTaskMe.c)
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x1804DDAC0 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 *     CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_ @ 0x1804DD51C (CTSimpleArray_CSearchHistorySuggestionsTask--SearchHistoryResultItem_4294967294_CTPolicyCoTaskMe.c)
 *     CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeThem__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_ @ 0x1804DD5FC (CTSimpleArray_CSearchHistorySuggestionsTask--SearchHistoryResultItem_4294967294_CTP_ea_1804DD5FC.c)
 *     _CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare::Compare @ 0x1804DD914 (_CSearchHistorySuggestionsTask--InternalResumeRT_--_10_--CSearchHistoryCompare--Compare.c)
 */

void *__fastcall CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rbx
  const void *v12; // rdx

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v11 = 3 * a3;
      result = (void *)CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare::Compare(
                         a1,
                         *(_QWORD *)a1 + 24 * a3,
                         *(_QWORD *)a1 + 24 * a3 + 24);
      if ( (int)result > 0 )
      {
        memmove_0(*(void **)(a1 + 16), v12, 0x18uLL);
        memmove_0((void *)(*(_QWORD *)a1 + 8 * v11), (const void *)(*(_QWORD *)a1 + 8 * v11 + 24), 0x18uLL);
        return memmove_0((void *)(*(_QWORD *)a1 + 24LL + 8 * v11), *(const void **)(a1 + 16), 0x18uLL);
      }
    }
    else
    {
      v9 = a4 >> 1;
      CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_(
        a1,
        a2,
        v9 + a3,
        a4 - v9);
      return (void *)CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeThem__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_(
                       a1,
                       v10,
                       a3,
                       a4);
    }
  }
  return result;
}
