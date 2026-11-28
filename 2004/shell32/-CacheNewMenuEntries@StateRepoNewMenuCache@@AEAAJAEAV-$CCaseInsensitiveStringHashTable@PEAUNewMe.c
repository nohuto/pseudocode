/*
 * XREFs of ?CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@@Z @ 0x1800BAB94
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180044B70 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180099970 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_1f91a73019a693ccc4fd57e13590ab19_@@@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1f91a73019a693ccc4fd57e13590ab19_@@AEBQEBGAEAPEAUNewMenuEntry@@@Z @ 0x1800AC564 (--$s_EnumAdaptor@V_lambda_1f91a73019a693ccc4fd57e13590ab19_@@@-$CSimpleHashTable@PEBGPEAUNewMenu.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x1804BC91C (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 */

__int64 __fastcall StateRepoNewMenuCache::CacheNewMenuEntries(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v9; // rcx
  LPVOID *v10; // rbx
  _QWORD v11[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-18h] BYREF

  v11[1] = a2;
  v11[0] = a1;
  v4 = 1;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(a2 + 4) )
        break;
      v6 = *(_QWORD *)(a2 + 16);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_1f91a73019a693ccc4fd57e13590ab19_>(
               (__int64)v11,
               (_QWORD *)(v6 + 8 + 24 * v5),
               (NewMenuEntry **)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v4 );
  }
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 > 1 )
  {
    v9 = v7 >> 1;
    v10 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( is_mul_ok(v9, 8uLL)
      && (int)CTCoAllocPolicy::Realloc(
                (void *)v9,
                (v9 * (unsigned __int128)8uLL) >> 64,
                0LL,
                8 * v9,
                (void **)(a1 + 16)) >= 0 )
    {
      CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeSort<StateRepoNewMenuCache::SortByExt>(
        a1,
        v12,
        0LL,
        *(_QWORD *)(a1 + 8));
      CoTaskMemFree(*v10);
      *v10 = 0LL;
    }
  }
  return 0LL;
}
