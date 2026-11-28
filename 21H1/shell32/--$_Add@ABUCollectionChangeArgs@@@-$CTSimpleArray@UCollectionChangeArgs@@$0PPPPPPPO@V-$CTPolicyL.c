/*
 * XREFs of ??$_Add@ABUCollectionChangeArgs@@@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QAEJABUCollectionChangeArgs@@PAI@Z @ 0x69BC6C61
 * Callers:
 *     ?_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z @ 0x69BCC035 (-_AppendChange@CObservableItemCollectionSink@@AAEXABUCollectionChangeArgs@@@Z.c)
 * Callees:
 *     ??0CollectionChangeArgs@@QAE@ABU0@@Z @ 0x69BC7418 (--0CollectionChangeArgs@@QAE@ABU0@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QAEJII@Z @ 0x69BCC94F (-_EnsureCapacity@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollecti.c)
 */

int __thiscall CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::_Add<CollectionChangeArgs const &>(
        _DWORD *this,
        struct CollectionChangeArgs *a2,
        int a3)
{
  int v4; // edi
  int v5; // eax
  CollectionChangeArgs *v6; // ecx

  v4 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v4 = CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::_EnsureCapacity(
               v5 + 1,
               this),
        v4 >= 0) )
  {
    ++this[1];
    v6 = (CollectionChangeArgs *)(24 * this[1] + *this - 24);
    if ( v6 )
      CollectionChangeArgs::CollectionChangeArgs(v6, a2);
  }
  return v4;
}
