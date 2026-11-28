/*
 * XREFs of ??0CollectionChangeArgs@@QAE@ABU0@@Z @ 0x69BC7418
 * Callers:
 *     ??$_Add@ABUCollectionChangeArgs@@@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QAEJABUCollectionChangeArgs@@PAI@Z @ 0x69BC6C61 (--$_Add@ABUCollectionChangeArgs@@@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ?MapIndex@CObservableItemCollectionSink@@QAE?AW4MapIndexResult@@IIPAI@Z @ 0x69BCA1F3 (-MapIndex@CObservableItemCollectionSink@@QAE-AW4MapIndexResult@@IIPAI@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

CollectionChangeArgs *__thiscall CollectionChangeArgs::CollectionChangeArgs(
        CollectionChangeArgs *this,
        const struct CollectionChangeArgs *a2)
{
  int *v3; // ecx

  *(_DWORD *)this = *(_DWORD *)a2;
  v3 = (int *)((char *)this + 16);
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  *v3 = *((_DWORD *)a2 + 4);
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v3);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 5);
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)this + 5);
  return this;
}
