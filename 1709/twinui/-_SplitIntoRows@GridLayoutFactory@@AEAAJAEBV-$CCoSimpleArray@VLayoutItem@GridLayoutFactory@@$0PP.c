/*
 * XREFs of ?_SplitIntoRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@_KAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEAH@Z @ 0x1800D8648
 * Callers:
 *     ?_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@AEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@PEA_KPEAH@Z @ 0x1800D8570 (-_CalculateNumberOfRows@GridLayoutFactory@@AEAAJAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800C5B00 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     ?s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV?$CCoSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@@@HHH@Z @ 0x1800D7C78 (-s_GetTotalWidthForHeight@GridLayoutFactory@@CAHAEBV-$CCoSimpleArray@VLayoutItem@GridLayoutFacto.c)
 *     ??$_Add@$$QEAVLayoutRow@GridLayoutFactory@@@?$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutRow@GridLayoutFactory@@@@@@QEAAJ$$QEAVLayoutRow@GridLayoutFactory@@PEA_K@Z @ 0x1800D7F28 (--$_Add@$$QEAVLayoutRow@GridLayoutFactory@@@-$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPP.c)
 *     ?RemoveAll@?$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutRow@GridLayoutFactory@@@@@@QEAAXXZ @ 0x1800D7FEC (-RemoveAll@-$CTSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VLayout.c)
 *     ?_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z @ 0x1800D84E4 (-_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z.c)
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z @ 0x1800D9AB4 (-GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ_K0@Z @ 0x1800E3618 (-_EnsureCapacity@-$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?RemoveAll@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAXXZ @ 0x1800E3740 (-RemoveAll@-$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VLayou.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::_SplitIntoRows(
        GridLayoutFactory *this,
        const CCoSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem> > *rgItems,
        unsigned __int64 cRows,
        CCoSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow> > *rgRows,
        int *pcxLongestRow)
{
  CCoSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow> > *v6; // rdi
  __int64 v9; // rbx
  int cy; // edx
  GridLayoutFactory::LayoutRow *v11; // r8
  HRESULT v12; // edi
  int v13; // eax
  int TotalWidthForHeight; // eax
  unsigned __int64 v15; // r8
  GridLayoutFactory::LayoutItem *parray; // rbx
  unsigned __int64 v17; // r15
  int v18; // edi
  unsigned __int64 v19; // r13
  __int64 v20; // r12
  CSwitchItemElement *ptr; // rcx
  __int64 cyHeight; // rdx
  __int64 (__fastcall *GetWidthForHeight)(CSwitchItemElement *, int); // rax
  int v24; // eax
  CSwitchItemElement *v25; // rcx
  __int64 v26; // rdx
  __int64 (__fastcall *v27)(CSwitchItemElement *, int); // rax
  int WidthForHeight; // eax
  GridLayoutFactory::LayoutRow *v29; // rsi
  unsigned __int64 celem; // rdx
  HRESULT v31; // ebp
  __int64 v32; // rsi
  IMultitaskingViewGridElement *v33; // rcx
  CSwitchItemElement *v34; // rcx
  __int64 v35; // rdx
  __int64 (__fastcall *v36)(CSwitchItemElement *, int); // rax
  int v37; // eax
  int v38; // eax
  GridLayoutFactory::LayoutItem *v40; // [rsp+20h] [rbp-78h]
  GridLayoutFactory::LayoutRow t; // [rsp+28h] [rbp-70h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  int v43; // [rsp+B0h] [rbp+18h]

  v6 = rgRows;
  *pcxLongestRow = 0;
  CTSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutRow>>::RemoveAll(rgRows);
  v9 = 0LL;
  if ( cRows )
  {
    while ( 1 )
    {
      cy = this->_hostSize.cy;
      memset(&t, 0, 32);
      t._cyRowHeight = this->_metrics.thumbnailMetrics.desiredIconSize.cy
                     + this->_metrics.thumbnailMetrics.itemBorder.cyTopHeight
                     + this->_metrics.thumbnailMetrics.itemBorder.cyBottomHeight
                     + this->_metrics.thumbnailMetrics.iconMargins.cyTopHeight
                     + this->_metrics.thumbnailMetrics.iconMargins.cyBottomHeight
                     + ThumbnailHeight::GetForScreenHeight(&this->_metrics.thumbnailMetrics.minHeight, cy);
      t._cyMaxRowHeight = GridLayoutFactory::_GetMaximumRowHeight(this, cRows);
      t._cxItemPadding = this->_metrics.cxItemSpacing;
      v12 = CTSimpleArray<GridLayoutFactory::LayoutRow,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutRow>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutRow>>::_Add<GridLayoutFactory::LayoutRow &&>(
              v6,
              &t,
              v11);
      CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::RemoveAll(&t.items);
      if ( v12 < 0 )
        break;
      v6 = rgRows;
      if ( ++v9 >= cRows )
        goto LABEL_4;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1B9u,
      "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      v12);
    return (unsigned int)v12;
  }
  else
  {
LABEL_4:
    v13 = ThumbnailHeight::GetForScreenHeight(&this->_metrics.thumbnailMetrics.minHeight, this->_hostSize.cy);
    TotalWidthForHeight = GridLayoutFactory::s_GetTotalWidthForHeight(
                            rgItems,
                            this->_metrics.cxItemSpacing,
                            this->_metrics.thumbnailMetrics.desiredIconSize.cy
                          + this->_metrics.thumbnailMetrics.itemBorder.cyTopHeight
                          + this->_metrics.thumbnailMetrics.itemBorder.cyBottomHeight
                          + this->_metrics.thumbnailMetrics.iconMargins.cyTopHeight
                          + this->_metrics.thumbnailMetrics.iconMargins.cyBottomHeight
                          + v13,
                            0);
    parray = rgItems->_parray;
    v17 = 0LL;
    v18 = 0;
    v43 = TotalWidthForHeight / (int)cRows;
    v40 = &rgItems->_parray[rgItems->_celem];
    if ( rgItems->_parray == v40 )
    {
      return 0LL;
    }
    else
    {
      v19 = cRows - 1;
      v20 = 0LL;
      while ( 1 )
      {
        if ( v17 < v19 )
        {
          ptr = (CSwitchItemElement *)parray->_spElement.ptr_;
          cyHeight = (unsigned int)parray->_cyHeight;
          GetWidthForHeight = (__int64 (__fastcall *)(CSwitchItemElement *, int))parray->_spElement.ptr_->GetWidthForHeight;
          v24 = GetWidthForHeight == CSwitchItemElement::GetWidthForHeight
              ? CSwitchItemElement::GetWidthForHeight(ptr, cyHeight)
              : GetWidthForHeight(ptr, cyHeight);
          if ( v18 + v24 / 2 > v43
            || ((v25 = (CSwitchItemElement *)parray->_spElement.ptr_,
                 v26 = (unsigned int)parray->_cyHeight,
                 v27 = (__int64 (__fastcall *)(CSwitchItemElement *, int))parray->_spElement.ptr_->GetWidthForHeight,
                 v27 != CSwitchItemElement::GetWidthForHeight)
              ? (WidthForHeight = v27(v25, v26))
              : (WidthForHeight = CSwitchItemElement::GetWidthForHeight(v25, v26)),
                v18 + WidthForHeight > this->_rcTargetRegion.right - this->_rcTargetRegion.left) )
          {
            ++v17;
            ++v20;
            v18 = 0;
          }
        }
        v29 = &rgRows->_parray[v20];
        celem = v29->items._celem;
        if ( celem == v29->items._celemCapacity )
        {
          v31 = CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
                  &rgRows->_parray[v20].items,
                  celem + 1,
                  v15);
          if ( v31 < 0 )
            break;
        }
        v32 = (__int64)&v29->items._parray[v29->items._celem++];
        if ( v32 )
        {
          v33 = parray->_spElement.ptr_;
          *(_QWORD *)v32 = parray->_spElement.ptr_;
          if ( v33 )
            v33->AddRef(v33);
          *(_DWORD *)(v32 + 8) = parray->_cyHeight;
        }
        v34 = (CSwitchItemElement *)parray->_spElement.ptr_;
        v35 = (unsigned int)parray->_cyHeight;
        v36 = (__int64 (__fastcall *)(CSwitchItemElement *, int))parray->_spElement.ptr_->GetWidthForHeight;
        if ( v36 == CSwitchItemElement::GetWidthForHeight )
          v37 = CSwitchItemElement::GetWidthForHeight(v34, v35);
        else
          v37 = v36(v34, v35);
        v18 += v37;
        v38 = *pcxLongestRow;
        if ( v18 > *pcxLongestRow )
          v38 = v18;
        *pcxLongestRow = v38;
        if ( (signed int)(v18 + this->_metrics.cxItemSpacing) >= v43 )
        {
          if ( v17 < v19 )
          {
            ++v17;
            ++v20;
            v18 = 0;
          }
        }
        else
        {
          v18 += this->_metrics.cxItemSpacing;
        }
        if ( ++parray == v40 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1D9u,
        "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
        v31);
      return (unsigned int)v31;
    }
  }
}
