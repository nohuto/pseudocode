/*
 * XREFs of ??$_Add@$$QEAUSHELL_VIEW_CACHE_ENTRY@CPickerController@@@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ$$QEAUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K@Z @ 0x18030323C
 * Callers:
 *     ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z @ 0x180307B70 (-SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180309B94 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_Add<CPickerController::SHELL_VIEW_CACHE_ENTRY &&>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  int v5; // r9d
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rdx

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               a1,
               v6 + 1,
               a3,
               0LL,
               -2LL),
        v5 >= 0) )
  {
    v7 = *a1 + 24 * a1[1]++;
    if ( v7 )
    {
      *(_QWORD *)v7 = 0LL;
      if ( v7 != a2 )
      {
        *(_QWORD *)v7 = *(_QWORD *)a2;
        *(_QWORD *)a2 = 0LL;
      }
      v8 = (_QWORD *)(a2 + 8);
      *(_QWORD *)(v7 + 8) = 0LL;
      if ( v7 + 8 != a2 + 8 )
      {
        *(_QWORD *)(v7 + 8) = *v8;
        *v8 = 0LL;
      }
      *(_BYTE *)(v7 + 16) = *(_BYTE *)(a2 + 16);
    }
  }
  return (unsigned int)v5;
}
