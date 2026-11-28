/*
 * XREFs of ?CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@@Z @ 0x18049676C
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180497644 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800306D0 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x180495B38 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 *     CSimpleHashTable_unsigned_short_const___NewMenuEntry___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_1f91a73019a693ccc4fd57e13590ab19___ @ 0x180495D7C (CSimpleHashTable_unsigned_short_const___NewMenuEntry___CCaseInsensitiveStringHashPolicy_CCaseIns.c)
 */

__int64 __fastcall StateRepoNewMenuCache::CacheNewMenuEntries(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  LPVOID *v9; // rbx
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
        v4 = CSimpleHashTable_unsigned_short_const___NewMenuEntry___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_1f91a73019a693ccc4fd57e13590ab19___(
               (__int64)v11,
               (__int64 *)(v6 + 8 + 24 * v5),
               (NewMenuEntry **)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v4 );
  }
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 > 1 )
  {
    v8 = v7 >> 1;
    v9 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( is_mul_ok(v8, 8uLL)
      && (int)CTCoAllocPolicy::Realloc(
                (void *)v8,
                (v8 * (unsigned __int128)8uLL) >> 64,
                0LL,
                8 * v8,
                (void **)(a1 + 16)) >= 0 )
    {
      CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeSort<StateRepoNewMenuCache::SortByExt>(
        (void **)a1,
        (__int64)v12,
        0LL,
        *(_QWORD *)(a1 + 8));
      CoTaskMemFree(*v9);
      *v9 = 0LL;
    }
  }
  return 0LL;
}
