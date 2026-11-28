/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1803AC5EC
 * Callers:
 *     ??1CObservableItem@@EEAA@XZ @ 0x1803A6E40 (--1CObservableItem@@EEAA@XZ.c)
 *     ??1CObservableItemCollection@@EEAA@XZ @ 0x1803A7004 (--1CObservableItemCollection@@EEAA@XZ.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x1803AD200 (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800A8AF0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1803A7B40 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

_BOOL8 __fastcall CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi
  _BOOL8 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      do
        Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'((__int64 *)(*(_QWORD *)a1 + 8 * v3++));
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    result = CTContainer_PolicyLocalMem::DestroyMem(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
