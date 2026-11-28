/*
 * XREFs of ??$_InsertAt@AEBUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJAEBUStackEntry@@_K@Z @ 0x1803B4830
 * Callers:
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x1803B4ED0 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18029E7CC (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803B48DC (--0StackEntry@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
        CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry> > *this,
        const StackEntry *t,
        StackEntry *iElem)
{
  int v3; // ebp
  StackEntry *celem; // r14
  unsigned __int64 v8; // r14
  StackEntry *v9; // rax
  __int64 v10; // rbx
  StackEntry *v11; // rcx

  v3 = 0;
  celem = iElem;
  if ( (unsigned __int64)iElem < this->_celem )
    celem = (StackEntry *)this->_celem;
  v8 = (unsigned __int64)&celem->appLayout.ptr_ + 1;
  if ( v8 <= this->_celemCapacity
    || (v3 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               this,
               v8,
               iElem),
        v3 >= 0) )
  {
    v9 = (StackEntry *)this->_celem;
    v10 = (__int64)iElem;
    if ( iElem < v9 )
      memmove_0(&this->_parray[v10 + 1], &this->_parray[v10], 24 * ((char *)v9 - (char *)iElem));
    this->_celem = v8;
    if ( v3 >= 0 )
    {
      v11 = &this->_parray[v10];
      if ( v11 )
        StackEntry::StackEntry(v11, t);
    }
  }
  return (unsigned int)v3;
}
