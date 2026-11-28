/*
 * XREFs of ??$_Add@$$QEAUSHELL_VIEW_CACHE_ENTRY@CPickerController@@@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ$$QEAUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K@Z @ 0x180334C6C
 * Callers:
 *     ?SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z @ 0x180338940 (-SetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAUIShellView@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18029E7CC (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_Add<CPickerController::SHELL_VIEW_CACHE_ENTRY &&>(
        CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY> > *this,
        CPickerController::SHELL_VIEW_CACHE_ENTRY *t,
        StackEntry *a3)
{
  int v5; // r9d
  unsigned __int64 celem; // rdx
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v7; // r8
  Microsoft::WRL::ComPtr<IShellView> *p_spsv; // rdx

  v5 = 0;
  celem = this->_celem;
  if ( celem != this->_celemCapacity
    || (v5 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               (CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry> > *)this,
               celem + 1,
               a3),
        v5 >= 0) )
  {
    v7 = &this->_parray[this->_celem++];
    if ( v7 )
    {
      v7->spsi.ptr_ = 0LL;
      if ( v7 != t )
      {
        v7->spsi.ptr_ = t->spsi.ptr_;
        t->spsi.ptr_ = 0LL;
      }
      p_spsv = &t->spsv;
      v7->spsv.ptr_ = 0LL;
      if ( &v7->spsv != &t->spsv )
      {
        v7->spsv = (Microsoft::WRL::ComPtr<IShellView>)p_spsv->ptr_;
        p_spsv->ptr_ = 0LL;
      }
      v7->fIsCallingApp = t->fIsCallingApp;
    }
  }
  return (unsigned int)v5;
}
