/*
 * XREFs of ??$_Add@$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAJ$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@PEA_K@Z @ 0x1803A07F4
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803A0C4C (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAJ_K0@Z @ 0x1803A1AB4 (-_EnsureCapacity@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator.c)
 */

__int64 __fastcall CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::_Add<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo &&>(
        CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo> > *this,
        AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *t,
        unsigned __int64 *piElemInsertedAt)
{
  unsigned __int64 celem; // rdx
  int v7; // r9d
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *v8; // r8
  Microsoft::WRL::ComPtr<IMiracastDeviceChallenge> *p_spDeviceChallenge; // rdx

  if ( piElemInsertedAt )
    *piElemInsertedAt = 0LL;
  celem = this->_celem;
  v7 = 0;
  if ( celem != this->_celemCapacity
    || (v7 = CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::_EnsureCapacity(
               this,
               celem + 1,
               (unsigned __int64)piElemInsertedAt),
        v7 >= 0) )
  {
    v8 = &this->_parray[this->_celem++];
    if ( v8 )
    {
      v8->spDisplayItem.ptr_ = 0LL;
      if ( v8 != t )
      {
        v8->spDisplayItem.ptr_ = t->spDisplayItem.ptr_;
        t->spDisplayItem.ptr_ = 0LL;
      }
      v8->spDeviceChallenge.ptr_ = 0LL;
      p_spDeviceChallenge = &t->spDeviceChallenge;
      if ( &v8->spDeviceChallenge != &t->spDeviceChallenge )
      {
        v8->spDeviceChallenge = (Microsoft::WRL::ComPtr<IMiracastDeviceChallenge>)p_spDeviceChallenge->ptr_;
        p_spDeviceChallenge->ptr_ = 0LL;
      }
      v8->fInitiallyEnumeratedDevice = t->fInitiallyEnumeratedDevice;
      v8->fIsDeviceNotifiedAsAvailable = t->fIsDeviceNotifiedAsAvailable;
    }
    if ( piElemInsertedAt )
      *piElemInsertedAt = this->_celem - 1;
  }
  return (unsigned int)v7;
}
