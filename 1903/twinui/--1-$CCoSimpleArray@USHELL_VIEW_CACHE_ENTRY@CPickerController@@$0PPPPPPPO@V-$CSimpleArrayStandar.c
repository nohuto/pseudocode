/*
 * XREFs of ??1?$CCoSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAA@XZ @ 0x180334DF0
 * Callers:
 *     _CPickerController::CPickerController_::_1_::dtor$37 @ 0x180343A25 (_CPickerController--CPickerController_--_1_--dtor$37.c)
 * Callees:
 *     ??_GSHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAAPEAXI@Z @ 0x1803355E8 (--_GSHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAAPEAXI@Z.c)
 */

void __fastcall CCoSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::~CCoSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
        CCoSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY> > *this,
        unsigned int a2)
{
  CPickerController::SHELL_VIEW_CACHE_ENTRY *parray; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi

  parray = this->_parray;
  if ( parray )
  {
    v4 = 0LL;
    if ( this->_celem )
    {
      v5 = 0LL;
      do
      {
        CPickerController::SHELL_VIEW_CACHE_ENTRY::`scalar deleting destructor'(&this->_parray[v5], a2);
        ++v4;
        ++v5;
      }
      while ( v4 < this->_celem );
      parray = this->_parray;
    }
    CoTaskMemFree(parray);
    this->_parray = 0LL;
  }
  this->_celem = 0LL;
  this->_celemCapacity = 0LL;
}
