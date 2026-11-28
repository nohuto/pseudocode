/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAJ_K@Z @ 0x1803A1710
 * Callers:
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x1803A1010 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ??_GEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAPEAXI@Z @ 0x18039EE48 (--_GEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::RemoveAt(
        CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo> > *this,
        unsigned __int64 iElem)
{
  unsigned __int64 v5; // rsi
  unsigned __int64 celem; // rdx

  if ( iElem >= this->_celem )
    return 2147650721LL;
  v5 = iElem;
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::`scalar deleting destructor'(&this->_parray[iElem]);
  celem = this->_celem;
  if ( iElem != celem - 1 )
  {
    memmove_0(&this->_parray[v5], &this->_parray[v5 + 1], 24 * (celem - iElem) - 24);
    celem = this->_celem;
  }
  this->_celem = celem - 1;
  return 0LL;
}
