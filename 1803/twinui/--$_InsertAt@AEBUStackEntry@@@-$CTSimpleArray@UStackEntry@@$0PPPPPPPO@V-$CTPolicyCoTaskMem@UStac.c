/*
 * XREFs of ??$_InsertAt@AEBUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJAEBUStackEntry@@_K@Z @ 0x180331B84
 * Callers:
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x180332208 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x180331C2C (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180333004 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
        _QWORD *a1,
        const struct StackEntry *a2,
        unsigned __int64 a3)
{
  int v3; // ebp
  unsigned __int64 v4; // r14
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rax
  __int64 v10; // rbx
  StackEntry *v11; // rcx

  v3 = 0;
  v4 = a3;
  if ( a3 < a1[1] )
    v4 = a1[1];
  v8 = v4 + 1;
  if ( v8 <= a1[3]
    || (v3 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               a1,
               v8),
        v3 >= 0) )
  {
    v9 = a1[1];
    v10 = 24 * a3;
    if ( a3 < v9 )
      memmove((void *)(v10 + *a1 + 24), (const void *)(v10 + *a1), 24 * (v9 - a3));
    a1[1] = v8;
    if ( v3 >= 0 )
    {
      v11 = (StackEntry *)(v10 + *a1);
      if ( v11 )
        StackEntry::StackEntry(v11, a2);
    }
  }
  return (unsigned int)v3;
}
