/*
 * XREFs of ??$_InternalSetAtIndex@$$QAVWeakRef@WRL@Microsoft@@@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEXI$$QAVWeakRef@WRL@Microsoft@@@Z @ 0x69BC6D37
 * Callers:
 *     ?OnItemsAdded@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x699977C0 (-OnItemsAdded@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_InternalSetAtIndex<Microsoft::WRL::WeakRef &&>(
        _DWORD *this,
        int a2,
        int *a3)
{
  int result; // eax
  int *v4; // ecx

  result = a2;
  v4 = (int *)(*this + 4 * a2);
  if ( v4 )
  {
    *v4 = 0;
    if ( v4 != a3 )
    {
      result = *a3;
      *v4 = *a3;
      *a3 = 0;
    }
  }
  return result;
}
