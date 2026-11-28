/*
 * XREFs of ??$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAXAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@_K1@Z @ 0x1801336D0
 * Callers:
 *     ??$SortEx@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAJAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@@Z @ 0x180133634 (--$SortEx@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@-$CTSimpleArray@V-$CAutoMemPtr@V.c)
 *     ??$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAXAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@_K1@Z @ 0x1801336D0 (--$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@-$CTSimpleArray@V-$CAutoMemP.c)
 * Callees:
 *     memmove_0 @ 0x180019D54 (memmove_0.c)
 *     ??$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAXAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@_K1@Z @ 0x1801336D0 (--$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@-$CTSimpleArray@V-$CAutoMemP.c)
 *     ??$_MergeThem@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAXAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@_K1@Z @ 0x1801337B4 (--$_MergeThem@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@-$CTSimpleArray@V-$CAutoMemP.c)
 *     ?Compare@CSRegionHomeCompareHelper@DataModel@SystemSettings@@QEBAHPEBVCRegionHome@23@0@Z @ 0x18013411C (-Compare@CSRegionHomeCompareHelper@DataModel@SystemSettings@@QEBAHPEBVCRegionHome@23@0@Z.c)
 */

void *__fastcall CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>>::_MergeSort<SystemSettings::DataModel::CSRegionHomeCompareHelper>(
        void **a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = (void *)SystemSettings::DataModel::CSRegionHomeCompareHelper::Compare(
                         (SystemSettings::DataModel::CSRegionHomeCompareHelper *)a1,
                         *((const struct SystemSettings::DataModel::CRegionHome **)*a1 + a3),
                         *((const struct SystemSettings::DataModel::CRegionHome **)*a1 + a3 + 1));
      if ( (int)result > 0 )
      {
        memmove_0(a1[2], (char *)*a1 + 8 * a3, 8uLL);
        memmove_0((char *)*a1 + 8 * a3, (char *)*a1 + 8 * a3 + 8, 8uLL);
        return memmove_0((char *)*a1 + 8 * a3 + 8, a1[2], 8uLL);
      }
    }
    else
    {
      v9 = a4 >> 1;
      CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>>::_MergeSort<SystemSettings::DataModel::CSRegionHomeCompareHelper>(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>>::_MergeSort<SystemSettings::DataModel::CSRegionHomeCompareHelper>(
        a1,
        a2,
        v9 + a3,
        a4 - v9);
      return (void *)CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>>::_MergeThem<SystemSettings::DataModel::CSRegionHomeCompareHelper>(
                       a1,
                       v10,
                       a3,
                       a4);
    }
  }
  return result;
}
