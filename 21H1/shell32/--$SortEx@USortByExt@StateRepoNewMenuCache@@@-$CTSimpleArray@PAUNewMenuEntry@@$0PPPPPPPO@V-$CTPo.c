/*
 * XREFs of ??$SortEx@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PAUNewMenuEntry@@@@@@QAEJABUSortByExt@StateRepoNewMenuCache@@@Z @ 0x69C70ED2
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ @ 0x69C722E0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x6995D30C (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PAUNewMenuEntry@@@@@@QAEXABUSortByExt@StateRepoNewMenuCache@@II@Z @ 0x69C70F38 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$.c)
 */

int __userpurge CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::SortEx<StateRepoNewMenuCache::SortByExt>@<eax>(
        int a1@<ecx>,
        unsigned int a2@<ebx>,
        int a3)
{
  int v4; // esi
  unsigned int v5; // eax
  LPVOID *v6; // ebx
  SIZE_T v8; // [esp-Ch] [ebp-18h]
  void **v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 4);
  if ( v5 > 1 )
  {
    v6 = (LPVOID *)(a1 + 8);
    *(_DWORD *)(a1 + 8) = 0;
    v4 = ULongLongToULong(4LL * (v5 >> 1), &v11);
    if ( v4 >= 0 )
    {
      HIDWORD(v8) = a1 + 8;
      LODWORD(v8) = v11;
      v4 = CTCoAllocPolicy::Realloc(0, v8, a2, v10);
      if ( v4 >= 0 )
      {
        CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeSort<StateRepoNewMenuCache::SortByExt>(
          a3,
          0,
          *(_DWORD *)(a1 + 4));
        CoTaskMemFree(*v6);
        *v6 = 0;
      }
    }
  }
  return v4;
}
