/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAXXZ @ 0x18039FDB0
 * Callers:
 *     ??_GAvailableMiracastDeviceEnumerator@@UEAAPEAXI@Z @ 0x18039ED50 (--_GAvailableMiracastDeviceEnumerator@@UEAAPEAXI@Z.c)
 *     ?Shutdown@AvailableMiracastDeviceEnumerator@@UEAAXXZ @ 0x1803A18F0 (-Shutdown@AvailableMiracastDeviceEnumerator@@UEAAXXZ.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180158978 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??_GEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAPEAXI@Z @ 0x18039EE48 (--_GEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::RemoveAll(
        CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo> > *this)
{
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *parray; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  parray = this->_parray;
  if ( parray )
  {
    v3 = 0LL;
    if ( this->_celem )
    {
      v4 = 0LL;
      do
      {
        AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::`scalar deleting destructor'(&this->_parray[v4]);
        ++v3;
        ++v4;
      }
      while ( v3 < this->_celem );
      parray = this->_parray;
    }
    CTContainer_PolicyLocalMem::DestroyMem(parray);
    this->_parray = 0LL;
  }
  this->_celem = 0LL;
  this->_celemCapacity = 0LL;
}
