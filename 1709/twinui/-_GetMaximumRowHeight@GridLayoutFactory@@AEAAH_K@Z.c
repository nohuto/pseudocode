/*
 * XREFs of ?_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z @ 0x1800D84E4
 * Callers:
 *     ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800D8648 (-_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PP.c)
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800D8BE4 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 * Callees:
 *     ?_GetMaximumVisibleRows@GridLayoutFactory@@AEAA_KXZ @ 0x1800D82B8 (-_GetMaximumVisibleRows@GridLayoutFactory@@AEAA_KXZ.c)
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z @ 0x1800D9AB4 (-GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z.c)
 */

__int64 __fastcall GridLayoutFactory::_GetMaximumRowHeight(GridLayoutFactory *this, unsigned __int64 cRows)
{
  unsigned int v4; // ebx
  int v5; // edx
  int v6; // eax

  v4 = this->_metrics.thumbnailMetrics.desiredIconSize.cy
     + this->_metrics.thumbnailMetrics.itemBorder.cyTopHeight
     + this->_metrics.thumbnailMetrics.itemBorder.cyBottomHeight
     + this->_metrics.thumbnailMetrics.iconMargins.cyTopHeight
     + this->_metrics.thumbnailMetrics.iconMargins.cyBottomHeight
     + ThumbnailHeight::GetForScreenHeight(&this->_metrics.thumbnailMetrics.maxHeight, this->_hostSize.cy);
  if ( cRows >= GridLayoutFactory::_GetMaximumVisibleRows(this) )
    LODWORD(cRows) = GridLayoutFactory::_GetMaximumVisibleRows(this);
  v5 = this->_metrics.cyRowSpacing * (cRows - 1);
  v6 = this->_rcTargetRegion.bottom - this->_rcTargetRegion.top;
  if ( (int)(v5 + v4 * cRows) > v6 )
    return (unsigned int)((v6 - v5) / (int)cRows);
  return v4;
}
