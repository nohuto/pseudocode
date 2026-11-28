/*
 * XREFs of ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x180495B38
 * Callers:
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x180495B38 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 *     ?CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@@Z @ 0x18049676C (-CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewMe.c)
 * Callees:
 *     memmove_0 @ 0x18011838B (memmove_0.c)
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x180495B38 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 *     ??$_MergeThem@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x180495C1C (--$_MergeThem@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 *     ?Compare@SortByExt@StateRepoNewMenuCache@@QEBAHPEAUNewMenuEntry@@0@Z @ 0x180496A40 (-Compare@SortByExt@StateRepoNewMenuCache@@QEBAHPEAUNewMenuEntry@@0@Z.c)
 */

void *__fastcall CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeSort<StateRepoNewMenuCache::SortByExt>(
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
      result = (void *)StateRepoNewMenuCache::SortByExt::Compare(
                         (StateRepoNewMenuCache::SortByExt *)a1,
                         *((struct NewMenuEntry **)*a1 + a3),
                         *((struct NewMenuEntry **)*a1 + a3 + 1));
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
      CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeSort<StateRepoNewMenuCache::SortByExt>(
        a1,
        a2,
        a3,
        a4 >> 1);
      CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeSort<StateRepoNewMenuCache::SortByExt>(
        a1,
        a2,
        v9 + a3,
        a4 - v9);
      return (void *)CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeThem<StateRepoNewMenuCache::SortByExt>(
                       a1,
                       v10,
                       a3,
                       a4);
    }
  }
  return result;
}
