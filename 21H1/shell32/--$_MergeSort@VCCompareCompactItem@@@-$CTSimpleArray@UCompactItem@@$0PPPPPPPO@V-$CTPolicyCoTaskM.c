/*
 * XREFs of ??$_MergeSort@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QAEXABVCCompareCompactItem@@II@Z @ 0x69C52EF2
 * Callers:
 *     ??$SortEx@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QAEJABVCCompareCompactItem@@@Z @ 0x69C52E41 (--$SortEx@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U.c)
 *     ??$_MergeSort@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QAEXABVCCompareCompactItem@@II@Z @ 0x69C52EF2 (--$_MergeSort@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ??$_MergeSort@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QAEXABVCCompareCompactItem@@II@Z @ 0x69C52EF2 (--$_MergeSort@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 *     ??$_MergeThem@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QAEXABVCCompareCompactItem@@II@Z @ 0x69C52F9C (--$_MergeThem@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 *     ?Compare@CCompareCompactItem@@QBEHABUCompactItem@@0@Z @ 0x69C532CF (-Compare@CCompareCompactItem@@QBEHABUCompactItem@@0@Z.c)
 */

void *__userpurge CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_MergeSort<CCompareCompactItem>@<eax>(
        void **a1@<ecx>,
        int a2@<edi>,
        int a3,
        int a4,
        unsigned int a5)
{
  void *result; // eax
  int v7; // ecx
  int v8; // edi
  int v9; // esi
  size_t v10; // [esp-24h] [ebp-28h]
  size_t v11; // [esp-18h] [ebp-1Ch]
  size_t v12; // [esp-Ch] [ebp-10h]

  result = (void *)(a5 - 1);
  if ( a5 != 1 )
  {
    HIDWORD(v12) = a2;
    if ( a5 == 2 )
    {
      v8 = 544 * a4;
      v9 = (int)*a1 + 544 * a4;
      result = (void *)CCompareCompactItem::Compare(
                         (CCompareCompactItem *)a1,
                         (const struct CompactItem *)v9,
                         (const struct CompactItem *)(v9 + 544));
      if ( (int)result > 0 )
      {
        LODWORD(v12) = 544;
        memmove(a1[2], (const void *)v9, v12);
        LODWORD(v11) = 544;
        memmove((char *)*a1 + v8, (char *)*a1 + v8 + 544, v11);
        LODWORD(v10) = 544;
        return memmove((char *)*a1 + v8 + 544, a1[2], v10);
      }
    }
    else
    {
      CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_MergeSort<CCompareCompactItem>(
        a3,
        a4,
        a5 >> 1);
      CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_MergeSort<CCompareCompactItem>(
        a3,
        (a5 >> 1) + a4,
        a5 - (a5 >> 1));
      return (void *)CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_MergeThem<CCompareCompactItem>(
                       v7,
                       a4,
                       a5);
    }
  }
  return result;
}
