/*
 * XREFs of ??1?$CCoSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAA@XZ @ 0x1802AC95C
 * Callers:
 *     _CPickerController::CPickerController_::_1_::dtor$37 @ 0x1802BAE3D (_CPickerController--CPickerController_--_1_--dtor$37.c)
 * Callees:
 *     ??_GSHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAAPEAXI@Z @ 0x1802AD020 (--_GSHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAAPEAXI@Z.c)
 */

void __fastcall CCoSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::~CCoSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
        __int64 a1,
        unsigned int a2)
{
  void *v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi

  v3 = *(void **)a1;
  if ( v3 )
  {
    v4 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v5 = 0LL;
      do
      {
        CPickerController::SHELL_VIEW_CACHE_ENTRY::`scalar deleting destructor'(
          (CPickerController::SHELL_VIEW_CACHE_ENTRY *)(v5 + *(_QWORD *)a1),
          a2);
        ++v4;
        v5 += 24LL;
      }
      while ( v4 < *(_QWORD *)(a1 + 8) );
      v3 = *(void **)a1;
    }
    CoTaskMemFree(v3);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
