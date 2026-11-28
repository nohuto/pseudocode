/*
 * XREFs of ??1CLinguisticAlternativeGenerator@@UAE@XZ @ 0x69BDBB9F
 * Callers:
 *     ??_ECLinguisticAlternativeGenerator@@UAEPAXI@Z @ 0x69BDBD10 (--_ECLinguisticAlternativeGenerator@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UISearchTypeAheadEventsSink@@V?$CTContainer_PolicyRelease@UISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardCompareHelper@PAUISearchTypeAheadEventsSink@@@@@@QAEXXZ @ 0x69AB9F1F (-RemoveAndReleaseAll@-$CSimplePointerArray@UISearchTypeAheadEventsSink@@V-$CTContainer_PolicyRel.c)
 */

void __thiscall CLinguisticAlternativeGenerator::~CLinguisticAlternativeGenerator(
        CLinguisticAlternativeGenerator *this)
{
  CSimplePointerArray<ISearchTypeAheadEventsSink,CTContainer_PolicyRelease<ISearchTypeAheadEventsSink>,CSimpleArrayStandardCompareHelper<ISearchTypeAheadEventsSink *>>::RemoveAndReleaseAll((_DWORD *)this + 30);
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)this + 120);
  CSimplePointerArray<ISearchTypeAheadEventsSink,CTContainer_PolicyRelease<ISearchTypeAheadEventsSink>,CSimpleArrayStandardCompareHelper<ISearchTypeAheadEventsSink *>>::RemoveAndReleaseAll((_DWORD *)this + 25);
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)this + 100);
  CoTaskMemFree(*((LPVOID *)this + 21));
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 11);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 10);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 9);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 8);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 7);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 6);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 5);
  *((_DWORD *)this + 4) = -1073741823;
}
