/*
 * XREFs of ?_FitRowToTargetWidth@GridLayoutFactory@@AEAAHAEBVLayoutRow@1@@Z @ 0x1800D88F4
 * Callers:
 *     ?_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV?$CCoSimpleArray@VLayoutRow@GridLayoutFactory@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VLayoutRow@GridLayoutFactory@@@@@@@Z @ 0x1800D8ABC (-_FitRowsToTargetWidth@GridLayoutFactory@@AEAAHAEAV-$CCoSimpleArray@VLayoutRow@GridLayoutFactory.c)
 * Callees:
 *     ?GetMaxHeight@CSwitchItemElement@@UEAAHXZ @ 0x1800C4310 (-GetMaxHeight@CSwitchItemElement@@UEAAHXZ.c)
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x1800C5B00 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     ?GetThumbnailAspectRatio@CSwitchItemElement@@UEAANXZ @ 0x1800C5B70 (-GetThumbnailAspectRatio@CSwitchItemElement@@UEAANXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridLayoutFactory::_FitRowToTargetWidth(
        GridLayoutFactory *this,
        const GridLayoutFactory::LayoutRow *row)
{
  double ThumbnailAspectRatio; // xmm0_8
  CSwitchItemElement **parray; // rbx
  GridLayoutFactory *v5; // r15
  GridLayoutFactory::LayoutItem *v6; // rsi
  double v7; // xmm6_8
  int v8; // ebp
  __int64 (*GetChildren)(void); // rax
  int MaxHeight; // eax
  void (*AddChild)(void); // rax
  GridLayoutFactory::LayoutItem *v12; // rsi
  int v13; // ebx
  int v14; // r14d
  int v15; // r12d
  int cxItemPadding; // ecx
  unsigned int cyRowHeight; // r13d
  GridLayoutFactory::LayoutItem *v18; // rbp
  CSwitchItemElement *ptr; // rcx
  __int64 (__fastcall *GetWidthForHeight)(CSwitchItemElement *, int); // rax
  int WidthForHeight; // eax
  unsigned __int64 celem; // rbp
  unsigned int v23; // r12d
  GridLayoutFactory::LayoutItem *v24; // r14
  GridLayoutFactory::LayoutItem *v25; // rbp
  __m128i v26; // xmm0
  int v27; // r12d
  unsigned int v28; // esi
  CSwitchItemElement *v29; // rcx
  __int64 (__fastcall *v30)(CSwitchItemElement *, int); // rax
  int v31; // eax
  int left; // ecx
  int v35; // [rsp+78h] [rbp+10h]

  parray = (CSwitchItemElement **)row->items._parray;
  v5 = this;
  v6 = &row->items._parray[row->items._celem];
  v7 = 0.0;
  while ( parray != (CSwitchItemElement **)v6 )
  {
    v8 = *((_DWORD *)parray + 2);
    GetChildren = (__int64 (*)(void))(*parray)->GetChildren;
    if ( (char *)GetChildren == (char *)CSwitchItemElement::GetMaxHeight )
      MaxHeight = CSwitchItemElement::GetMaxHeight(*parray);
    else
      MaxHeight = GetChildren();
    if ( v8 < MaxHeight )
    {
      AddChild = (void (*)(void))(*parray)->AddChild;
      if ( (char *)AddChild == (char *)CSwitchItemElement::GetThumbnailAspectRatio )
        ThumbnailAspectRatio = CSwitchItemElement::GetThumbnailAspectRatio(*parray);
      else
        AddChild();
      v7 = v7 + ThumbnailAspectRatio;
    }
    parray += 2;
  }
  v12 = row->items._parray;
  v13 = 0;
  v14 = 0;
  v15 = v5->_rcTargetRegion.right - v5->_rcTargetRegion.left;
  cxItemPadding = row->_cxItemPadding;
  cyRowHeight = row->_cyRowHeight;
  v18 = &row->items._parray[row->items._celem];
  v35 = cxItemPadding;
  if ( row->items._parray != v18 )
  {
    do
    {
      ptr = (CSwitchItemElement *)v12->_spElement.ptr_;
      GetWidthForHeight = (__int64 (__fastcall *)(CSwitchItemElement *, int))v12->_spElement.ptr_->GetWidthForHeight;
      if ( GetWidthForHeight == CSwitchItemElement::GetWidthForHeight )
        WidthForHeight = CSwitchItemElement::GetWidthForHeight(ptr, cyRowHeight);
      else
        WidthForHeight = GetWidthForHeight(ptr, cyRowHeight);
      v14 += WidthForHeight;
      ++v12;
    }
    while ( v12 != v18 );
    v5 = this;
    cxItemPadding = v35;
  }
  celem = row->items._celem;
  if ( celem > 1 )
    v14 += cxItemPadding * (celem - 1);
  v23 = v15 - v14;
  v24 = row->items._parray;
  v25 = &row->items._parray[celem];
  v26 = _mm_cvtsi32_si128(v23);
  v27 = row->_cxItemPadding;
  v28 = row->_cyRowHeight + (int)(_mm_cvtepi32_pd(v26).m128d_f64[0] / v7);
  if ( row->items._parray != v25 )
  {
    do
    {
      v29 = (CSwitchItemElement *)v24->_spElement.ptr_;
      v30 = (__int64 (__fastcall *)(CSwitchItemElement *, int))v24->_spElement.ptr_->GetWidthForHeight;
      if ( v30 == CSwitchItemElement::GetWidthForHeight )
        v31 = CSwitchItemElement::GetWidthForHeight(v29, v28);
      else
        v31 = v30(v29, v28);
      v13 += v31;
      ++v24;
    }
    while ( v24 != v25 );
    v5 = this;
  }
  if ( row->items._celem > 1 )
    v13 += v27 * (LODWORD(row->items._celem) - 1);
  left = v5->_rcTargetRegion.left;
  if ( v13 > v5->_rcTargetRegion.right - left )
    return (unsigned int)(int)((double)(int)v28 - (double)(v13 + left - v5->_rcTargetRegion.right) / v7);
  return v28;
}
