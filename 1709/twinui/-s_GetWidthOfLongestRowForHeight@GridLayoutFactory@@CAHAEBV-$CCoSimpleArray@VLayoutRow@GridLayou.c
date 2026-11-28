/*
 * XREFs of ?s_GetWidthOfLongestRowForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@H@Z @ 0x1800DAE34
 * Callers:
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800D8ABC (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 * Callees:
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800C5B00 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x1800D7C78 (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::s_GetWidthOfLongestRowForHeight(
        const CCoSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow> > *rgRows,
        unsigned int cyTargetHeight)
{
  unsigned int TotalWidthForHeight; // r15d
  GridLayoutFactory::LayoutRow *parray; // rbx
  GridLayoutFactory::LayoutRow *v5; // rdi
  int v6; // ebp
  CSwitchItemElement **v8; // rsi
  int cxItemPadding; // r13d
  __int64 v10; // r14
  CSwitchItemElement *v11; // rcx
  __int64 (__fastcall *RemoveChild)(CSwitchItemElement *, int); // rax
  int WidthForHeight; // eax

  TotalWidthForHeight = 0;
  parray = rgRows->_parray;
  v5 = &rgRows->_parray[rgRows->_celem];
  while ( parray != v5 )
  {
    v6 = 0;
    v8 = (CSwitchItemElement **)parray->items._parray;
    cxItemPadding = parray->_cxItemPadding;
    v10 = (__int64)&parray->items._parray[parray->items._celem];
    while ( v8 != (CSwitchItemElement **)v10 )
    {
      v11 = *v8;
      RemoveChild = (__int64 (__fastcall *)(CSwitchItemElement *, int))(*v8)->RemoveChild;
      if ( RemoveChild == CSwitchItemElement::GetWidthForHeight )
        WidthForHeight = CSwitchItemElement::GetWidthForHeight(v11, cyTargetHeight);
      else
        WidthForHeight = RemoveChild(v11, cyTargetHeight);
      v6 += WidthForHeight;
      v8 += 2;
    }
    if ( parray->items._celem > 1 )
      v6 += cxItemPadding * (LODWORD(parray->items._celem) - 1);
    if ( (int)TotalWidthForHeight <= v6 )
      TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight(
                              &parray->items,
                              parray->_cxItemPadding,
                              cyTargetHeight,
                              0);
    ++parray;
  }
  return TotalWidthForHeight;
}
