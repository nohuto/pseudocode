/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ @ 0x18004A848
 * Callers:
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x180046854 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     ??1BackTracker@@UEAA@XZ @ 0x1803B2610 (--1BackTracker@@UEAA@XZ.c)
 * Callees:
 *     ??_GStackEntry@@QEAAPEAXI@Z @ 0x1803B2878 (--_GStackEntry@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll(
        CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry> > *this,
        unsigned int a2)
{
  StackEntry *parray; // rcx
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
        StackEntry::`scalar deleting destructor'(&this->_parray[v5], a2);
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
