/*
 * XREFs of ??$_MergeThem@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEXABVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@II@Z @ 0x69CABFB3
 * Callers:
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEXABVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@II@Z @ 0x69CABF15 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ?Compare@CSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@QBEHABUSearchHistoryResultItem@3@0@Z @ 0x69CAC2E4 (-Compare@CSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@QBEHAB.c)
 */

char *__thiscall ____MergeThem_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UAGJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QAEXABVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UAGJXZ_II_Z(
        void **this,
        int a2,
        int a3,
        unsigned int a4)
{
  char *v4; // ebx
  int v5; // ecx
  int v6; // edi
  char *result; // eax
  int v8; // esi
  int v9; // eax
  char *v10; // edi
  char v11; // al
  int v12; // eax
  bool v13; // zf
  size_t v14; // [esp-4h] [ebp-30h]
  size_t v15; // [esp-4h] [ebp-30h]
  char *Src; // [esp+10h] [ebp-1Ch]
  unsigned int v18; // [esp+18h] [ebp-14h]
  char *v19; // [esp+1Ch] [ebp-10h]
  int v20; // [esp+20h] [ebp-Ch]
  int v21; // [esp+24h] [ebp-8h]
  char v22; // [esp+2Bh] [ebp-1h]

  v4 = (char *)*this + 16 * a3;
  LODWORD(v14) = 16 * (a4 >> 1);
  memcpy(this[2], v4, v14);
  v18 = a4 >> 1;
  v5 = 0;
  v22 = 0;
  v6 = 0;
  v20 = 0;
  result = &v4[16 * (a4 >> 1)];
  v19 = result;
  v8 = 0;
  do
  {
    Src = result;
    v21 = v6 + 1;
    v9 = `CSearchHistorySuggestionsTask::InternalResumeRT'::`10'::CSearchHistoryCompare::Compare(
           (char *)this[2] + v5,
           v19);
    v10 = &v4[16 * v6];
    LODWORD(v15) = 16;
    if ( v9 <= 0 )
    {
      v12 = v8;
      v20 += 16;
      ++v8;
      memmove(v10, (char *)this[2] + 16 * v12, v15);
      v6 = v21;
      if ( v8 == a4 >> 1 )
        goto LABEL_5;
    }
    else
    {
      ++v18;
      v19 += 16;
      memmove(v10, Src, v15);
      v6 = v21;
      if ( v18 == a4 )
      {
        LODWORD(v15) = 16 * (a4 - v21);
        memcpy(&v4[16 * v21], (char *)this[2] + v20, v15);
LABEL_5:
        v11 = 1;
        v22 = 1;
        goto LABEL_8;
      }
    }
    v11 = v22;
LABEL_8:
    v5 = v20;
    v13 = v11 == 0;
    result = v19;
  }
  while ( v13 );
  return result;
}
