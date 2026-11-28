/*
 * XREFs of ??1CItemSidMapping@@AAE@XZ @ 0x69B8901E
 * Callers:
 *     ?Release@CItemSidMapping@@QAEKXZ @ 0x69B8CCB5 (-Release@CItemSidMapping@@QAEKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CItemSidMapping::~CItemSidMapping(CItemSidMapping *this)
{
  unsigned int i; // edi

  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 1);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
  for ( i = 0; i < *((_DWORD *)this + 5); ++i )
    CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*((_DWORD *)this + 4) + 4 * i));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 16);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 16);
}
