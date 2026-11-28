/*
 * XREFs of CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeThem__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_ @ 0x1804DE3B0
 * Callers:
 *     CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeSort__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_ @ 0x1804DE2D0 (CTSimpleArray_CSearchHistorySuggestionsTask--SearchHistoryResultItem_4294967294_CTPolicyCoTaskMe.c)
 * Callees:
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     memmove_0 @ 0x18011838B (memmove_0.c)
 *     _CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare::Compare @ 0x1804DE6C8 (_CSearchHistorySuggestionsTask--InternalResumeRT_--_10_--CSearchHistoryCompare--Compare.c)
 */

void *__fastcall CTSimpleArray_CSearchHistorySuggestionsTask::SearchHistoryResultItem_4294967294_CTPolicyCoTaskMem_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardCompareHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem__CSimpleArrayStandardMergeHelper_CSearchHistorySuggestionsTask::SearchHistoryResultItem___::_MergeThem__CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // r13
  size_t v6; // rbx
  char *v7; // rcx
  __int64 v8; // r12
  __int64 v9; // r15
  char v10; // di
  __int64 v11; // r14
  char *v12; // rbp
  char *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rsi
  const void *v16; // rdx
  void *v17; // r9
  void *result; // rax
  char *v20; // [rsp+68h] [rbp+10h]

  v4 = a1;
  v5 = a4 >> 1;
  v20 = (char *)(*(_QWORD *)a1 + 24 * a3);
  v6 = 24 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v20, v6);
  v7 = v20;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v12 = (char *)v5;
  v13 = &v20[v6];
  do
  {
    v14 = *(_QWORD *)(v4 + 16);
    v15 = ++v9;
    if ( (int)CSearchHistorySuggestionsTask::InternalResumeRT_::_10_::CSearchHistoryCompare::Compare(v7, v11 + v14, v13) <= 0 )
    {
      result = memmove_0(v17, v16, 0x18uLL);
      ++v8;
      v11 += 24LL;
      if ( v8 == v5 )
        v10 = 1;
    }
    else
    {
      memmove_0(v17, v13, 0x18uLL);
      result = (void *)a4;
      ++v12;
      v13 += 24;
      if ( v12 == (char *)a4 )
      {
        result = memcpy_0(&v20[24 * v15], (const void *)(v11 + *(_QWORD *)(a1 + 16)), 24 * (a4 - v15));
        v10 = 1;
      }
    }
    v4 = a1;
    v7 = v20;
  }
  while ( !v10 );
  return result;
}
