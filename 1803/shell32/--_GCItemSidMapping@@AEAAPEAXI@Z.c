/*
 * XREFs of ??_GCItemSidMapping@@AEAAPEAXI@Z @ 0x1802F4EF8
 * Callers:
 *     ?Release@CItemSidMapping@@QEAAKXZ @ 0x1802F93B4 (-Release@CItemSidMapping@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18009576C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18009E058 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

CItemSidMapping *__fastcall CItemSidMapping::`scalar deleting destructor'(CItemSidMapping *this)
{
  unsigned __int64 i; // rdi

  SafeRelease<IShellItemArray>((__int64 *)this + 1);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
    CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*((_QWORD *)this + 4) + 8 * i));
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)this + 32);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)this + 32);
  CZeroInitNew::operator delete(this);
  return this;
}
