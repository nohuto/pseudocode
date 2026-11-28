/*
 * XREFs of ??1?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@QAE@XZ @ 0x69C2D86B
 * Callers:
 *     ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UAE?AUtagSIZE@@HHPAVSurface@DirectUI@@@Z @ 0x69C2F590 (-_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UAE-AUtagSIZE@@HHPAVSurface@DirectUI@@@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCoSimpleArray<NewMenuEntry *,4294967294,CSimpleArrayStandardCompareHelper<NewMenuEntry *>>::~CCoSimpleArray<NewMenuEntry *,4294967294,CSimpleArrayStandardCompareHelper<NewMenuEntry *>>(
        void *this)
{
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)this);
}
