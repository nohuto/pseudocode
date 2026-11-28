/*
 * XREFs of ??_GCMockLocalProvider@@QEAAPEAXI@Z @ 0x18046B490
 * Callers:
 *     ?Release@CMockLocalProvider@@UEAAKXZ @ 0x18046BA10 (-Release@CMockLocalProvider@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18009576C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x18046BBA8 (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 */

CMockLocalProvider *__fastcall CMockLocalProvider::`scalar deleting destructor'(CMockLocalProvider *this)
{
  *(_QWORD *)this = &CMockLocalProvider::`vftable'{for `ILocalProvider'};
  *((_QWORD *)this + 1) = &CMockLocalProvider::`vftable'{for `ITypeAheadMockProvider'};
  CMockLocalProvider::_ResetResultArray(this);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 7));
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)this + 24);
  CZeroInitNew::operator delete(this);
  return this;
}
