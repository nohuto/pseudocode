/*
 * XREFs of ?_Compare@SHELL_VIEW_CACHE_ENTRY@CPickerController@@AEBAHAEBU12@@Z @ 0x18036D6A8
 * Callers:
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x180367E58 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPickerController::SHELL_VIEW_CACHE_ENTRY::_Compare(
        CPickerController::SHELL_VIEW_CACHE_ENTRY *this,
        const CPickerController::SHELL_VIEW_CACHE_ENTRY *other)
{
  IShellItem *ptr; // rcx
  IShellItem *v4; // rdx
  int iOrder; // [rsp+40h] [rbp+8h] BYREF

  ptr = this->spsi.ptr_;
  if ( !ptr )
    return (unsigned int)-(other->spsi.ptr_ != 0LL);
  v4 = other->spsi.ptr_;
  if ( !v4 )
    return 1LL;
  ptr->Compare(ptr, v4, 0x10000000u, &iOrder);
  return (unsigned int)iOrder;
}
