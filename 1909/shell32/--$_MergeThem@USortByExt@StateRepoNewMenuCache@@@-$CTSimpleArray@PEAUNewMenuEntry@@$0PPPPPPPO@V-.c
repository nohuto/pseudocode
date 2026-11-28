/*
 * XREFs of ??$_MergeThem@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x180495C1C
 * Callers:
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x180495B38 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 * Callees:
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     memmove_0 @ 0x18011838B (memmove_0.c)
 *     ?Compare@SortByExt@StateRepoNewMenuCache@@QEBAHPEAUNewMenuEntry@@0@Z @ 0x180496A40 (-Compare@SortByExt@StateRepoNewMenuCache@@QEBAHPEAUNewMenuEntry@@0@Z.c)
 */

__int64 __fastcall CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeThem<StateRepoNewMenuCache::SortByExt>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  size_t v6; // rbx
  char *v7; // r13
  StateRepoNewMenuCache::SortByExt *v8; // rcx
  unsigned __int64 v9; // r12
  __int64 result; // rax
  char v11; // di
  __int64 v12; // rsi
  struct NewMenuEntry **v13; // rbx
  __int64 v14; // rbp
  char *v15; // r15
  unsigned __int64 v16; // [rsp+68h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v7 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v16 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v7, v6);
  v9 = v4;
  result = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = (struct NewMenuEntry **)&v7[v6];
  do
  {
    v14 = result + 1;
    v15 = &v7[8 * result];
    if ( (int)StateRepoNewMenuCache::SortByExt::Compare(
                v8,
                *(struct NewMenuEntry **)(*(_QWORD *)(a1 + 16) + 8 * v12),
                *v13) <= 0 )
    {
      memmove_0(v15, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v12++), 8uLL);
      if ( v12 == v16 )
        v11 = 1;
    }
    else
    {
      memmove_0(v15, v13, 8uLL);
      ++v9;
      ++v13;
      if ( v9 == a4 )
      {
        memcpy_0(&v7[8 * v14], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v12), 8 * (a4 - v14));
        v11 = 1;
      }
    }
    result = v14;
  }
  while ( !v11 );
  return result;
}
