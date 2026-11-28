/*
 * XREFs of ??$_MergeThem@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x1804BC9E4
 * Callers:
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXAEBUSortByExt@StateRepoNewMenuCache@@_K1@Z @ 0x1804BC91C (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 * Callees:
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     ?Compare@SortByExt@StateRepoNewMenuCache@@QEBAHPEAUNewMenuEntry@@0@Z @ 0x1804BCEE8 (-Compare@SortByExt@StateRepoNewMenuCache@@QEBAHPEAUNewMenuEntry@@0@Z.c)
 */

_QWORD *__fastcall CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeThem<StateRepoNewMenuCache::SortByExt>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  size_t v6; // rbx
  char *v7; // r14
  StateRepoNewMenuCache::SortByExt *v8; // rcx
  __int64 v9; // rsi
  struct NewMenuEntry **v10; // r12
  __int64 v11; // rbp
  char *v12; // r13
  char v13; // di
  _QWORD *result; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // [rsp+60h] [rbp+8h]
  struct NewMenuEntry **v17; // [rsp+68h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v7 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v16 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v7, v6);
  v9 = 0LL;
  v10 = (struct NewMenuEntry **)&v7[v6];
  v11 = 0LL;
  v12 = (char *)v4;
  v13 = 0;
  do
  {
    v17 = v10;
    if ( (int)StateRepoNewMenuCache::SortByExt::Compare(
                v8,
                *(struct NewMenuEntry **)(*(_QWORD *)(a1 + 16) + 8 * v9),
                *v10) <= 0 )
    {
      result = *(_QWORD **)(a1 + 16);
      v15 = v9++;
      v8 = (StateRepoNewMenuCache::SortByExt *)result[v15];
      *(_QWORD *)&v7[8 * v11] = v8;
      if ( v9 == v16 )
        v13 = 1;
    }
    else
    {
      ++v12;
      ++v10;
      *(_QWORD *)&v7[8 * v11] = *v17;
      result = (_QWORD *)a4;
      if ( v12 == (char *)a4 )
      {
        result = memcpy_0(&v7[8 * v11 + 8], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v9), 8 * (a4 - (v11 + 1)));
        v13 = 1;
      }
    }
    ++v11;
  }
  while ( !v13 );
  return result;
}
