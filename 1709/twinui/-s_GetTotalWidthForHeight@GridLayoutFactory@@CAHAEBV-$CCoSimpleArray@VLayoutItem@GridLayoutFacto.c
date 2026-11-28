/*
 * XREFs of ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x1800D7C78
 * Callers:
 *     ?_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@@Z @ 0x1800D8370 (-_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV-$CCoSimpleArray@VLayoutItem@GridLayou.c)
 *     ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z @ 0x1800D8570 (-_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800D8648 (-_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PP.c)
 *     ?s_GetWidthOfLongestRowForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@H@Z @ 0x1800DAE34 (-s_GetWidthOfLongestRowForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutRow@GridLayou.c)
 * Callees:
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800C5B00 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::s_GetTotalWidthForHeight(
        const CCoSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem> > *rgItems,
        int cxPadding,
        unsigned int cyTargetHeight,
        int cxMaxItemWidth)
{
  unsigned int v4; // ebx
  GridLayoutFactory::LayoutItem *parray; // rdi
  GridLayoutFactory::LayoutItem *v8; // rbp
  CSwitchItemElement *ptr; // rcx
  __int64 (__fastcall *GetWidthForHeight)(CSwitchItemElement *, int); // rax
  int WidthForHeight; // eax

  v4 = 0;
  parray = rgItems->_parray;
  v8 = &rgItems->_parray[rgItems->_celem];
  while ( parray != v8 )
  {
    ptr = (CSwitchItemElement *)parray->_spElement.ptr_;
    GetWidthForHeight = (__int64 (__fastcall *)(CSwitchItemElement *, int))parray->_spElement.ptr_->GetWidthForHeight;
    if ( GetWidthForHeight == CSwitchItemElement::GetWidthForHeight )
      WidthForHeight = CSwitchItemElement::GetWidthForHeight(ptr, cyTargetHeight);
    else
      WidthForHeight = GetWidthForHeight(ptr, cyTargetHeight);
    if ( cxMaxItemWidth > 0 && WidthForHeight >= cxMaxItemWidth )
      WidthForHeight = cxMaxItemWidth;
    v4 += WidthForHeight;
    ++parray;
  }
  if ( rgItems->_celem > 1 )
    v4 += cxPadding * (LODWORD(rgItems->_celem) - 1);
  return v4;
}
