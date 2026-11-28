/*
 * XREFs of ??$_Add@ABUSHELL_ITEM_RESOURCE@@@?$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_ITEM_RESOURCE@@@@@@QAEJABUSHELL_ITEM_RESOURCE@@PAI@Z @ 0x69AD2D8B
 * Callers:
 *     ?EnumResources@CSimpleItemResources@@UAGJPAPAUIEnumResources@@@Z @ 0x69AD3430 (-EnumResources@CSimpleItemResources@@UAGJPAPAUIEnumResources@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_ITEM_RESOURCE@@@@@@QAEJII@Z @ 0x69AD3E18 (-_EnsureCapacity@-$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USHELL_IT.c)
 */

int __thiscall CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_Add<SHELL_ITEM_RESOURCE const &>(
        _DWORD *this,
        const void *a2,
        int a3)
{
  int result; // eax
  int v5; // ecx
  void *v6; // edi

  result = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (result = CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_EnsureCapacity(
                   this,
                   v5 + 1,
                   v5),
        result >= 0) )
  {
    ++this[1];
    v6 = (void *)(536 * this[1] + *this - 536);
    if ( v6 )
      qmemcpy(v6, a2, 0x218u);
  }
  return result;
}
