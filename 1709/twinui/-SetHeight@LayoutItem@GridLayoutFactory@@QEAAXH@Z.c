/*
 * XREFs of ?SetHeight@LayoutItem@GridLayoutFactory@@QEAAXH@Z @ 0x180161584
 * Callers:
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800D8ABC (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 * Callees:
 *     ?GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ @ 0x1800DAE10 (-GetMaxHeight@LayoutItem@GridLayoutFactory@@QEBAHXZ.c)
 */

void __fastcall GridLayoutFactory::LayoutItem::SetHeight(GridLayoutFactory::LayoutItem *this, int cyHeight)
{
  int MaxHeight; // ebx

  MaxHeight = cyHeight;
  if ( (int)GridLayoutFactory::LayoutItem::GetMaxHeight(this) < cyHeight )
    MaxHeight = GridLayoutFactory::LayoutItem::GetMaxHeight(this);
  this->_cyHeight = MaxHeight;
}
