/*
 * XREFs of ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800D2890
 * Callers:
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800D12D0 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?GetVisibleRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x1800A79F0 (-GetVisibleRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetVerticalSegment@CRect@Geometry@@QEBA?AUCSegment1D@2@XZ @ 0x1800A8700 (-GetVerticalSegment@CRect@Geometry@@QEBA-AUCSegment1D@2@XZ.c)
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1800D1D60 (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?GetCoordinateMapping@CScrollViewer@@UEAA?AVElementMapping@@XZ @ 0x1800D2820 (-GetCoordinateMapping@CScrollViewer@@UEAA-AVElementMapping@@XZ.c)
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x1800D2A80 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     ?GetVisibleBounds@IMultitaskingViewElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1800D2A90 (-GetVisibleBounds@IMultitaskingViewElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewer::ScrollIntoView(CScrollViewer *this, IMultitaskingViewElement *pElement)
{
  __int64 (*GetVisibleBounds)(void); // rax
  char IsHorizontal; // al
  Geometry::CSegment1D *(__fastcall *v6)(Geometry::CRect *, Geometry::CSegment1D *); // r14
  Geometry::CRect *(__fastcall *v7)(IMultitaskingViewElement *, Geometry::CRect *); // rax
  Geometry::CRect *VisibleBounds; // rax
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spThumbnail; // rdi
  Geometry::CRect *v10; // rbx
  IDCompThumbnail_vtbl *v11; // rax
  CScrollViewer *v12; // rcx
  ElementMapping *CoordinateMapping; // rax
  Geometry::CRect v14; // xmm0
  int cx; // ecx
  int v16; // edx
  int v17; // ecx
  Geometry::CSegment1D *VerticalSegment; // rax
  Geometry::CSegment1D v19; // rbx
  CSwitchItemGrid *ptr; // rcx
  HRESULT (__fastcall *SetParent)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  Geometry::CRect *VisibleRect; // rax
  Geometry::CRect v23; // xmm0
  int ptr_high; // edx
  int v25; // ecx
  Geometry::CSegment1D *v26; // rax
  Geometry::CSegment1D *v27; // r8
  unsigned __int64 v28; // rax
  int v29; // edx
  Geometry::CSegment1D elementSegment; // [rsp+20h] [rbp-40h] BYREF
  Geometry::CSegment1D v31; // [rsp+28h] [rbp-38h] BYREF
  Geometry::CRect v32; // [rsp+30h] [rbp-30h] BYREF
  Geometry::CRect result; // [rsp+40h] [rbp-20h] BYREF

  GetVisibleBounds = (__int64 (*)(void))this->GetVisibleBounds;
  if ( (char *)GetVisibleBounds == (char *)CScrollViewer::IsHorizontal )
    IsHorizontal = CScrollViewer::IsHorizontal(this);
  else
    IsHorizontal = GetVisibleBounds();
  v6 = Geometry::CRect::GetHorizontalSegment;
  if ( !IsHorizontal )
    v6 = Geometry::CRect::GetVerticalSegment;
  v7 = pElement->GetVisibleBounds;
  if ( v7 == IMultitaskingViewElement::GetVisibleBounds )
    VisibleBounds = IMultitaskingViewElement::GetVisibleBounds(pElement, &result);
  else
    VisibleBounds = v7(pElement, &result);
  p_spThumbnail = &this[-1]._spThumbnail;
  v10 = VisibleBounds;
  v11 = this[-1]._spThumbnail.ptr_[15].__vftable;
  v12 = (CScrollViewer *)((char *)this - 208);
  if ( v11 == (IDCompThumbnail_vtbl *)CScrollViewer::GetCoordinateMapping )
    CoordinateMapping = CScrollViewer::GetCoordinateMapping(v12, (ElementMapping *)&elementSegment);
  else
    CoordinateMapping = (ElementMapping *)((__int64 (__fastcall *)(CScrollViewer *, Geometry::CSegment1D *))v11)(
                                            v12,
                                            &elementSegment);
  v32 = *v10;
  v14 = v32;
  cx = CoordinateMapping->m_ParentToChildOffset.cx;
  v16 = -CoordinateMapping->m_ParentToChildOffset.cy;
  v32.bottom -= CoordinateMapping->m_ParentToChildOffset.cy;
  v17 = -cx;
  v32.right += v17;
  v32.top += v16;
  v32.left = v17 + _mm_cvtsi128_si32((__m128i)v14);
  if ( v6 == Geometry::CRect::GetVerticalSegment )
    VerticalSegment = Geometry::CRect::GetVerticalSegment(&v32, &v31);
  else
    VerticalSegment = v6(&v32, &v31);
  v19 = *VerticalSegment;
  ptr = (CSwitchItemGrid *)p_spThumbnail[31].ptr_;
  elementSegment = *VerticalSegment;
  SetParent = ptr->SetParent;
  if ( (char *)SetParent == (char *)CSwitchItemGrid::GetVisibleRect )
    VisibleRect = CSwitchItemGrid::GetVisibleRect(ptr, &result);
  else
    VisibleRect = (Geometry::CRect *)((__int64 (__fastcall *)(CSwitchItemGrid *, Geometry::CRect *))SetParent)(
                                       ptr,
                                       &result);
  ptr_high = HIDWORD(p_spThumbnail[7].ptr_);
  v25 = (int)p_spThumbnail[7].ptr_;
  v32 = *VisibleRect;
  v23 = v32;
  v32.right += v25;
  v32.bottom += ptr_high;
  v32.top += ptr_high;
  v32.left = v25 + _mm_cvtsi128_si32((__m128i)v23);
  if ( v6 == Geometry::CRect::GetVerticalSegment )
    v26 = Geometry::CRect::GetVerticalSegment(&v32, &v31);
  else
    v26 = v6(&v32, &v31);
  v27 = v26;
  if ( v19.begin < v26->begin || elementSegment.end > (int)HIDWORD(*(unsigned __int64 *)v26) )
  {
    v28 = HIDWORD(*(unsigned __int64 *)v26);
    if ( elementSegment.end <= (int)v28 )
    {
      if ( v19.begin >= v27->begin )
        return;
      v29 = v27->begin + LODWORD(this->_spEventSink.ptr_) - v19.begin;
    }
    else
    {
      v29 = v28 + LODWORD(this->_spEventSink.ptr_) - elementSegment.end;
    }
    CScrollViewer::_ApplyScroll((CScrollViewer *)((char *)this - 208), v29, 0);
  }
}
