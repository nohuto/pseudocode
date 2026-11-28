/*
 * XREFs of ??$_Add@ABVWeakRef@WRL@Microsoft@@@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJABVWeakRef@WRL@Microsoft@@PAI@Z @ 0x69BC6CE3
 * Callers:
 *     ?_CacheProperty@CObservableItem@@AAEXPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x69BCC0FD (-_CacheProperty@CObservableItem@@AAEXPAUICustomProperty@Data@Xaml@UI@Windows@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJII@Z @ 0x69BCC9F7 (-_EnsureCapacity@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef.c)
 */

int __thiscall CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_Add<Microsoft::WRL::WeakRef const &>(
        _DWORD *this,
        int *a2,
        int a3)
{
  int v4; // edi
  int v5; // eax
  int *v6; // edx
  int v7; // ecx

  v4 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v4 = CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
               v5 + 1,
               this),
        v4 >= 0) )
  {
    v6 = (int *)(*this + 4 * this[1]++);
    if ( v6 )
    {
      v7 = *a2;
      *v6 = *a2;
      if ( v7 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
    }
  }
  return v4;
}
