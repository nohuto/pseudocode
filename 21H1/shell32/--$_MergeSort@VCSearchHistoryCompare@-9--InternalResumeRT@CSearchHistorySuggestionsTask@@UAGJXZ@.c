/*
 * XREFs of ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEXABVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@II@Z @ 0x69CABF15
 * Callers:
 *     ??$SortEx@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEJABVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@@Z @ 0x69CABE4F (--$SortEx@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@@-$C.c)
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEXABVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@II@Z @ 0x69CABF15 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEXABVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@II@Z @ 0x69CABF15 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@.c)
 *     ??$_MergeThem@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEXABVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@II@Z @ 0x69CABFB3 (--$_MergeThem@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@.c)
 *     ?Compare@CSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@QBEHABUSearchHistoryResultItem@3@0@Z @ 0x69CAC2E4 (-Compare@CSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@QBEHAB.c)
 */

void *__userpurge ____MergeSort_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UAGJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QAEXABVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UAGJXZ_II_Z@<eax>(
        int a1@<ecx>,
        int a2@<edi>,
        int a3,
        int a4,
        unsigned int a5)
{
  void *result; // eax
  int v7; // ecx
  int v8; // esi
  char *v9; // edi
  size_t v10; // [esp-24h] [ebp-28h]
  size_t v11; // [esp-18h] [ebp-1Ch]
  size_t v12; // [esp-Ch] [ebp-10h]

  result = (void *)(a5 - 1);
  if ( a5 != 1 )
  {
    HIDWORD(v12) = a2;
    if ( a5 == 2 )
    {
      v8 = 16 * a4;
      v9 = (char *)(16 * a4 + *(_DWORD *)a1);
      result = (void *)`CSearchHistorySuggestionsTask::InternalResumeRT'::`10'::CSearchHistoryCompare::Compare(
                         v9,
                         v9 + 16);
      if ( (int)result > 0 )
      {
        LODWORD(v12) = 16;
        memmove(*(void **)(a1 + 8), v9, v12);
        LODWORD(v11) = 16;
        memmove((void *)(v8 + *(_DWORD *)a1), (const void *)(v8 + *(_DWORD *)a1 + 16), v11);
        LODWORD(v10) = 16;
        return memmove((void *)(v8 + *(_DWORD *)a1 + 16), *(const void **)(a1 + 8), v10);
      }
    }
    else
    {
      ____MergeSort_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UAGJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QAEXABVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UAGJXZ_II_Z(
        a3,
        a4,
        a5 >> 1);
      ____MergeSort_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UAGJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QAEXABVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UAGJXZ_II_Z(
        a3,
        (a5 >> 1) + a4,
        a5 - (a5 >> 1));
      return (void *)____MergeThem_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UAGJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QAEXABVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UAGJXZ_II_Z(
                       v7,
                       a4,
                       a5);
    }
  }
  return result;
}
