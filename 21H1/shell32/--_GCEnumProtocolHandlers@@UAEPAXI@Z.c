/*
 * XREFs of ??_GCEnumProtocolHandlers@@UAEPAXI@Z @ 0x69AB75F0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UISearchTypeAheadEventsSink@@V?$CTContainer_PolicyRelease@UISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardCompareHelper@PAUISearchTypeAheadEventsSink@@@@@@QAEXXZ @ 0x69AB9F1F (-RemoveAndReleaseAll@-$CSimplePointerArray@UISearchTypeAheadEventsSink@@V-$CTContainer_PolicyRel.c)
 */

CEnumProtocolHandlers *__thiscall CEnumProtocolHandlers::`scalar deleting destructor'(
        CEnumProtocolHandlers *this,
        char a2)
{
  CSimplePointerArray<ISearchTypeAheadEventsSink,CTContainer_PolicyRelease<ISearchTypeAheadEventsSink>,CSimpleArrayStandardCompareHelper<ISearchTypeAheadEventsSink *>>::RemoveAndReleaseAll((char *)this + 12);
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)this + 12);
  *(_DWORD *)this = &CEnumAny<IEnumAssocHandlers,IAssocHandler *>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
