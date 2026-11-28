/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJ_K@Z @ 0x18031B348
 * Callers:
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x18031D2C8 (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x18030CAB4 (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::RemoveAt(
        CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected> > *this,
        unsigned __int64 iElem)
{
  unsigned __int64 v5; // rsi
  unsigned __int64 celem; // r8

  if ( iElem >= this->_celem )
    return 2147650721LL;
  v5 = iElem;
  CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(&this->_parray[iElem], 0);
  celem = this->_celem;
  if ( iElem != celem - 1 )
  {
    memmove_0(&this->_parray[v5], &this->_parray[v5 + 1], 32 * (celem - iElem) - 32);
    celem = this->_celem;
  }
  this->_celem = celem - 1;
  return 0LL;
}
