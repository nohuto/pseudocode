/*
 * XREFs of ?_GetMinScrollOffset@CScrollViewer@@AEAAHXZ @ 0x1800D2124
 * Callers:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1800D1D60 (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?GetScrollPercent@CScrollViewer@@UEAANXZ @ 0x18030D060 (-GetScrollPercent@CScrollViewer@@UEAANXZ.c)
 *     ?SetScrollPercent@CScrollViewer@@UEAAXN@Z @ 0x18030D210 (-SetScrollPercent@CScrollViewer@@UEAAXN@Z.c)
 * Callees:
 *     ?GetTotalRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x1800A79E0 (-GetTotalRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetVisibleRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x1800A79F0 (-GetVisibleRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x1800D2A80 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x18015ED90 (-_GetTotalRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x18015EE08 (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 */

__int64 __fastcall CScrollViewer::_GetMinScrollOffset(CScrollViewer *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *v2; // rcx
  __int64 (*IsHorizontal)(void); // rax
  char v4; // al
  IScrollableElement *ptr; // rcx
  Geometry::CRect *(__fastcall *GetVisibleRect)(IScrollableElement *, Geometry::CRect *); // rax
  Geometry::CRect *v7; // rax
  IScrollableElement *v8; // rcx
  int v9; // ebx
  Geometry::CRect *(__fastcall *GetTotalRect)(IScrollableElement *, Geometry::CRect *); // rax
  Geometry::CRect *v11; // rax
  Geometry::CRect *VisibleRect; // rax
  int v14; // ebx
  Geometry::CRect *TotalRect; // rax
  Geometry::CRect v16; // [rsp+20h] [rbp-38h] BYREF
  Geometry::CRect result; // [rsp+30h] [rbp-28h] BYREF

  v2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >;
  IsHorizontal = (__int64 (*)(void))v2->IsHorizontal;
  if ( (char *)IsHorizontal == (char *)CScrollViewer::IsHorizontal )
    v4 = CScrollViewer::IsHorizontal((CScrollViewer *)v2);
  else
    v4 = IsHorizontal();
  if ( v4 )
  {
    VisibleRect = CScrollViewer::_GetVisibleRect(this, &v16);
    v14 = VisibleRect->right - VisibleRect->left;
    TotalRect = CScrollViewer::_GetTotalRect(this, &result);
    return (unsigned int)(v14 + TotalRect->left - TotalRect->right);
  }
  else
  {
    ptr = this->_spScrollableChild.ptr_;
    GetVisibleRect = ptr->GetVisibleRect;
    if ( (char *)GetVisibleRect == (char *)CSwitchItemGrid::GetVisibleRect )
      v7 = CSwitchItemGrid::GetVisibleRect((CSwitchItemGrid *)ptr, &result);
    else
      v7 = GetVisibleRect(ptr, &result);
    v8 = this->_spScrollableChild.ptr_;
    v16 = *v7;
    v9 = this->_rcElementPosition.top
       + _mm_srli_si128(*(__m128i *)&v16, 8).m128i_i32[1]
       - (this->_rcElementPosition.top
        + v16.top);
    GetTotalRect = v8->GetTotalRect;
    if ( (char *)GetTotalRect == (char *)CSwitchItemGrid::GetTotalRect )
      v11 = CSwitchItemGrid::GetTotalRect((CSwitchItemGrid *)v8, &v16);
    else
      v11 = GetTotalRect(v8, &v16);
    v16 = *v11;
    return v9
         + this->_rcElementPosition.top
         + v16.top
         - (this->_rcElementPosition.top
          + _mm_srli_si128(*(__m128i *)&v16, 8).m128i_u32[1]);
  }
}
