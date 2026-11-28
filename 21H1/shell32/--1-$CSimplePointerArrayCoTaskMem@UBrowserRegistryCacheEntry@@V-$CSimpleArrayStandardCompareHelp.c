/*
 * XREFs of ??1?$CSimplePointerArrayCoTaskMem@UBrowserRegistryCacheEntry@@V?$CSimpleArrayStandardCompareHelper@PAUBrowserRegistryCacheEntry@@@@@@QAE@XZ @ 0x69973554
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z @ 0x698FE004 (-EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PAUBrowserRegistryCacheEntry@@@@@@QAEXXZ @ 0x698FE646 (-RemoveAndReleaseAll@-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBro.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSimplePointerArrayCoTaskMem<BrowserRegistryCacheEntry,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::~CSimplePointerArrayCoTaskMem<BrowserRegistryCacheEntry,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>(
        _DWORD *this)
{
  CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(this);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this);
}
