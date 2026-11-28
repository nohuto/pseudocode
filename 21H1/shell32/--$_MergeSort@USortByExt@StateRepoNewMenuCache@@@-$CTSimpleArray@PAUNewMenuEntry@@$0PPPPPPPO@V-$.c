/*
 * XREFs of ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PAUNewMenuEntry@@@@@@QAEXABUSortByExt@StateRepoNewMenuCache@@II@Z @ 0x69C70F38
 * Callers:
 *     ??$SortEx@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PAUNewMenuEntry@@@@@@QAEJABUSortByExt@StateRepoNewMenuCache@@@Z @ 0x69C70ED2 (--$SortEx@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$CTPo.c)
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PAUNewMenuEntry@@@@@@QAEXABUSortByExt@StateRepoNewMenuCache@@II@Z @ 0x69C70F38 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$.c)
 * Callees:
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PAUNewMenuEntry@@@@@@QAEXABUSortByExt@StateRepoNewMenuCache@@II@Z @ 0x69C70F38 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$.c)
 *     ??$_MergeThem@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PAUNewMenuEntry@@@@@@QAEXABUSortByExt@StateRepoNewMenuCache@@II@Z @ 0x69C70FBD (--$_MergeThem@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$.c)
 *     ?Compare@SortByExt@StateRepoNewMenuCache@@QBEHPAUNewMenuEntry@@0@Z @ 0x69C717D9 (-Compare@SortByExt@StateRepoNewMenuCache@@QBEHPAUNewMenuEntry@@0@Z.c)
 */

int __thiscall CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeSort<StateRepoNewMenuCache::SortByExt>(
        StateRepoNewMenuCache::SortByExt *this,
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
      result = StateRepoNewMenuCache::SortByExt::Compare(
                 this,
                 *(struct NewMenuEntry **)(*(_DWORD *)this + 4 * a3),
                 *(struct NewMenuEntry **)(*(_DWORD *)this + 4 * a3 + 4));
      if ( result > 0 )
      {
        **((_DWORD **)this + 2) = *(_DWORD *)(*(_DWORD *)this + 4 * a3);
        *(_DWORD *)(*(_DWORD *)this + 4 * a3) = *(_DWORD *)(*(_DWORD *)this + 4 * a3 + 4);
        result = **((_DWORD **)this + 2);
        *(_DWORD *)(*(_DWORD *)this + 4 * a3 + 4) = result;
      }
    }
    else
    {
      CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeSort<StateRepoNewMenuCache::SortByExt>(
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeSort<StateRepoNewMenuCache::SortByExt>(
        a2,
        (a4 >> 1) + a3,
        a4 - (a4 >> 1));
      return CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeThem<StateRepoNewMenuCache::SortByExt>(
               v6,
               a3,
               a4);
    }
  }
  return result;
}
