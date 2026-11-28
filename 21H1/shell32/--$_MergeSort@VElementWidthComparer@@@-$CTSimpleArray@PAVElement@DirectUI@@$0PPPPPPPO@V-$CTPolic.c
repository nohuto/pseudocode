/*
 * XREFs of ??$_MergeSort@VElementWidthComparer@@@?$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PAVElement@DirectUI@@@@@@QAEXABVElementWidthComparer@@II@Z @ 0x69C2D675
 * Callers:
 *     ??$SortEx@VElementWidthComparer@@@?$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PAVElement@DirectUI@@@@@@QAEJABVElementWidthComparer@@@Z @ 0x69C2D60F (--$SortEx@VElementWidthComparer@@@-$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??$_MergeSort@VElementWidthComparer@@@?$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PAVElement@DirectUI@@@@@@QAEXABVElementWidthComparer@@II@Z @ 0x69C2D675 (--$_MergeSort@VElementWidthComparer@@@-$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolic.c)
 * Callees:
 *     ??$_MergeSort@VElementWidthComparer@@@?$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PAVElement@DirectUI@@@@@@QAEXABVElementWidthComparer@@II@Z @ 0x69C2D675 (--$_MergeSort@VElementWidthComparer@@@-$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolic.c)
 *     ??$_MergeThem@VElementWidthComparer@@@?$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PAVElement@DirectUI@@@@@@QAEXABVElementWidthComparer@@II@Z @ 0x69C2D6FB (--$_MergeThem@VElementWidthComparer@@@-$CTSimpleArray@PAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolic.c)
 *     ?Compare@ElementWidthComparer@@QBEHABQAVElement@DirectUI@@0@Z @ 0x69C2D9E5 (-Compare@ElementWidthComparer@@QBEHABQAVElement@DirectUI@@0@Z.c)
 */

int __thiscall CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_MergeSort<ElementWidthComparer>(
        _DWORD **this,
        int a2,
        int a3,
        unsigned int a4)
{
  int result; // eax
  int v6; // ecx

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = ElementWidthComparer::Compare(
                 (ElementWidthComparer *)&(*this)[a3],
                 (struct DirectUI::Element *const *)&(*this)[a3],
                 (struct DirectUI::Element *const *)&(*this)[a3 + 1]);
      if ( result > 0 )
      {
        *this[2] = (*this)[a3];
        (*this)[a3] = (*this)[a3 + 1];
        result = *this[2];
        (*this)[a3 + 1] = result;
      }
    }
    else
    {
      CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_MergeSort<ElementWidthComparer>(
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_MergeSort<ElementWidthComparer>(
        a2,
        (a4 >> 1) + a3,
        a4 - (a4 >> 1));
      return CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_MergeThem<ElementWidthComparer>(
               v6,
               a3,
               a4);
    }
  }
  return result;
}
