/*
 * XREFs of ??$_MergeSort@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAXAEBVElementWidthComparer@@_K1@Z @ 0x1804628E0
 * Callers:
 *     ??$SortEx@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJAEBVElementWidthComparer@@@Z @ 0x180462854 (--$SortEx@VElementWidthComparer@@@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ??$_MergeSort@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAXAEBVElementWidthComparer@@_K1@Z @ 0x1804628E0 (--$_MergeSort@VElementWidthComparer@@@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPoli.c)
 * Callees:
 *     ??$_MergeSort@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAXAEBVElementWidthComparer@@_K1@Z @ 0x1804628E0 (--$_MergeSort@VElementWidthComparer@@@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??$_MergeThem@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAXAEBVElementWidthComparer@@_K1@Z @ 0x1804629A8 (--$_MergeThem@VElementWidthComparer@@@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPoli.c)
 *     ?Compare@ElementWidthComparer@@QEBAHAEBQEAVElement@DirectUI@@0@Z @ 0x180462D34 (-Compare@ElementWidthComparer@@QEBAHAEBQEAVElement@DirectUI@@0@Z.c)
 */

__int64 __fastcall CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_MergeSort<ElementWidthComparer>(
        ElementWidthComparer *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = ElementWidthComparer::Compare(
                 a1,
                 (struct DirectUI::Element *const *)(*(_QWORD *)a1 + 8 * a3),
                 (struct DirectUI::Element *const *)(*(_QWORD *)a1 + 8 * a3 + 8));
      if ( (int)result > 0 )
      {
        **((_QWORD **)a1 + 2) = *(_QWORD *)(*(_QWORD *)a1 + 8 * a3);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * a3) = *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8);
        result = **((_QWORD **)a1 + 2);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8) = result;
      }
    }
    else
    {
      v9 = a4 >> 1;
      CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_MergeSort<ElementWidthComparer>(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_MergeSort<ElementWidthComparer>(
        a1,
        a2,
        v9 + a3,
        a4 - v9);
      return CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_MergeThem<ElementWidthComparer>(
               a1,
               v10,
               a3,
               a4);
    }
  }
  return result;
}
