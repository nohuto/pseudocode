/*
 * XREFs of ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z @ 0x1800D8570
 * Callers:
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800D8BE4 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x1800D7C78 (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ?_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@@Z @ 0x1800D8370 (-_SkipRowCountByContentWidth@GridLayoutFactory@@AEAA_KAEBV-$CCoSimpleArray@VLayoutItem@GridLayou.c)
 *     ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800D8648 (-_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PP.c)
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z @ 0x1800D9AB4 (-GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z.c)
 *     sqrt_0 @ 0x1800F0319 (sqrt_0.c)
 */

__int64 __fastcall GridLayoutFactory::_CalculateNumberOfRows(
        GridLayoutFactory *this,
        const CCoSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem> > *rgItems,
        CCoSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow> > *rgRows,
        unsigned __int64 *pcRows,
        int *pcxLongest)
{
  int *v5; // rax
  unsigned __int64 v9; // rax
  bool v10; // zf
  unsigned __int64 v11; // r14
  unsigned __int64 celem; // r15
  unsigned __int64 v13; // rbx
  int v14; // ebp
  HRESULT v15; // edi
  double v17; // xmm6_8
  int TotalWidthForHeight; // eax
  double v19; // xmm0_8
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rax
  HRESULT v23; // eax
  unsigned int v24; // ebp
  unsigned int v25; // edx
  void *retaddr; // [rsp+78h] [rbp+0h]
  int cxLongestRow; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 *v28; // [rsp+98h] [rbp+20h]

  v28 = pcRows;
  v5 = pcxLongest;
  *pcRows = 0LL;
  *v5 = 0;
  v9 = GridLayoutFactory::_SkipRowCountByContentWidth(this, rgItems);
  v10 = this->_metrics.layoutMode == FillSpace;
  v11 = v9;
  celem = rgItems->_celem;
  v13 = v9;
  v14 = 0;
  cxLongestRow = 0;
  if ( !v10 )
  {
    if ( this->_metrics.layoutMode == MinimumRows )
      goto LABEL_3;
    goto LABEL_6;
  }
  v17 = (double)(this->_metrics.thumbnailMetrics.desiredIconSize.cy
               + this->_metrics.thumbnailMetrics.itemBorder.cyTopHeight
               + this->_metrics.thumbnailMetrics.itemBorder.cyBottomHeight
               + this->_metrics.thumbnailMetrics.iconMargins.cyTopHeight
               + this->_metrics.thumbnailMetrics.iconMargins.cyBottomHeight
               + ThumbnailHeight::GetForScreenHeight(&this->_metrics.thumbnailMetrics.minHeight, this->_hostSize.cy));
  TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight(rgItems, this->_metrics.cxItemSpacing, (int)v17, 0);
  v19 = sqrt_0(
          (double)TotalWidthForHeight
        / v17
        / ((double)(this->_rcTargetRegion.right - this->_rcTargetRegion.left)
         / (double)(this->_rcTargetRegion.bottom - this->_rcTargetRegion.top)))
      + 0.5;
  v20 = 0LL;
  if ( v19 >= 9.223372036854776e18 )
  {
    v19 = v19 - 9.223372036854776e18;
    if ( v19 < 9.223372036854776e18 )
      v20 = 0x8000000000000000uLL;
  }
  v22 = v20 + (unsigned int)(int)v19;
  v21 = v22;
  if ( v22 <= v11 + 1 )
    v22 = v11 + 1;
  if ( v22 >= celem )
  {
    v21 = celem;
  }
  else if ( v21 <= v11 + 1 )
  {
    v21 = v11 + 1;
  }
  v13 = v21;
  if ( v21 <= v11 )
  {
LABEL_21:
    if ( v13 == v11 )
    {
      if ( v21 < celem )
      {
        v13 = v21;
LABEL_3:
        while ( 1 )
        {
          v15 = GridLayoutFactory::_SplitIntoRows(this, rgItems, ++v13, rgRows, &cxLongestRow);
          if ( v15 < 0 )
            break;
          v14 = cxLongestRow;
          if ( v13 >= celem || cxLongestRow <= this->_rcTargetRegion.right - this->_rcTargetRegion.left )
            goto LABEL_6;
        }
        v25 = 415;
        goto LABEL_28;
      }
      v15 = GridLayoutFactory::_SplitIntoRows(this, rgItems, celem, rgRows, &cxLongestRow);
      if ( v15 < 0 )
      {
        v25 = 401;
LABEL_28:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v25,
          "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
          v15);
        return (unsigned int)v15;
      }
      v14 = cxLongestRow;
    }
LABEL_6:
    *pcxLongest = v14;
    *v28 = v13;
    return 0LL;
  }
  while ( 1 )
  {
    v23 = GridLayoutFactory::_SplitIntoRows(this, rgItems, v13, rgRows, &cxLongestRow);
    v24 = v23;
    if ( v23 < 0 )
      break;
    v14 = cxLongestRow;
    if ( cxLongestRow > this->_rcTargetRegion.right - this->_rcTargetRegion.left && --v13 > v11 )
      continue;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x177u,
    "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
    v23);
  return v24;
}
