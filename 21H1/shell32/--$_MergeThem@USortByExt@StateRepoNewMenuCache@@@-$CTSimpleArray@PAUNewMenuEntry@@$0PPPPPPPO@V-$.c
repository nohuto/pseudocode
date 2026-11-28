/*
 * XREFs of ??$_MergeThem@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PAUNewMenuEntry@@@@@@QAEXABUSortByExt@StateRepoNewMenuCache@@II@Z @ 0x69C70FBD
 * Callers:
 *     ??$_MergeSort@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PAUNewMenuEntry@@@@@@QAEXABUSortByExt@StateRepoNewMenuCache@@II@Z @ 0x69C70F38 (--$_MergeSort@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?Compare@SortByExt@StateRepoNewMenuCache@@QBEHPAUNewMenuEntry@@0@Z @ 0x69C717D9 (-Compare@SortByExt@StateRepoNewMenuCache@@QBEHPAUNewMenuEntry@@0@Z.c)
 */

char __thiscall CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_MergeThem<StateRepoNewMenuCache::SortByExt>(
        void **this,
        int a2,
        int a3,
        unsigned int a4)
{
  StateRepoNewMenuCache::SortByExt *v4; // ebx
  struct NewMenuEntry **v5; // edx
  void **v6; // esi
  int v7; // edi
  char result; // al
  StateRepoNewMenuCache::SortByExt *v9; // ecx
  size_t v10; // [esp-4h] [ebp-2Ch]
  size_t v11; // [esp-4h] [ebp-2Ch]
  struct NewMenuEntry **v12; // [esp+10h] [ebp-18h]
  char *v13; // [esp+14h] [ebp-14h]
  unsigned int v14; // [esp+18h] [ebp-10h]
  int v16; // [esp+1Ch] [ebp-Ch]
  struct NewMenuEntry **v17; // [esp+20h] [ebp-8h]
  char v18; // [esp+27h] [ebp-1h]

  LODWORD(v10) = 4 * (a4 >> 1);
  v13 = (char *)*this + 4 * a3;
  memcpy(this[2], v13, v10);
  v4 = 0;
  v14 = a4 >> 1;
  v5 = (struct NewMenuEntry **)&v13[4 * (a4 >> 1)];
  v18 = 0;
  v6 = this;
  v7 = 0;
  v17 = v5;
  do
  {
    v12 = v5;
    v16 = v7 + 1;
    if ( StateRepoNewMenuCache::SortByExt::Compare(v4, *((struct NewMenuEntry **)v6[2] + (_DWORD)v4), *v5) <= 0 )
    {
      v9 = v4;
      v4 = (StateRepoNewMenuCache::SortByExt *)((char *)v4 + 1);
      *(_DWORD *)&v13[4 * v7++] = *((_DWORD *)v6[2] + (_DWORD)v9);
      if ( v4 != (StateRepoNewMenuCache::SortByExt *)(a4 >> 1) )
      {
        result = v18;
        goto LABEL_8;
      }
LABEL_5:
      result = 1;
      v18 = 1;
LABEL_8:
      v5 = v17;
      continue;
    }
    ++v14;
    v5 = v17 + 1;
    *(_DWORD *)&v13[4 * v7++] = *v12;
    ++v17;
    if ( v14 == a4 )
    {
      LODWORD(v11) = 4 * (a4 - v16);
      memcpy(&v13[4 * v16], (char *)v6[2] + 4 * (_DWORD)v4, v11);
      goto LABEL_5;
    }
    result = v18;
  }
  while ( !result );
  return result;
}
