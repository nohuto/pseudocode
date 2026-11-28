/*
 * XREFs of ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x1800D1E98
 * Callers:
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x1800D2230 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 *     ?v_LayoutChildren@CScrollViewer@@MEAAXXZ @ 0x1800D2410 (-v_LayoutChildren@CScrollViewer@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetVisibleRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x1800A79F0 (-GetVisibleRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800C0C00 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C7FC0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1800D1D60 (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x1800D2360 (-GetViewportPercent@CScrollViewer@@UEAANXZ.c)
 *     ??$SendUiaPropertyEvent@N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@HNN@Z @ 0x1800D3CB0 (--$SendUiaPropertyEvent@N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@HNN@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewer::_UpdateViewport(CScrollViewer *this)
{
  long double ViewportPercent; // xmm0_8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *v2; // rdi
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >_vtbl *v4; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *v5; // rcx
  long double (__fastcall *GetViewportPercent)(IScrollViewer *); // rax
  IScrollableElement *ptr; // rcx
  long double v8; // xmm6_8
  Geometry::CRect *(__fastcall *GetVisibleRect)(IScrollableElement *, Geometry::CRect *); // rax
  CScrollViewer_vtbl *v10; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *(__fastcall *GetAnimationCoordinator)(CMultitaskingViewElementBase *, Microsoft::WRL::ComPtr<IAppLayoutItem> *); // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *AnimationCoordinator; // rax
  HRESULT v13; // eax
  char v14; // si
  IDCompThumbnail *v15; // rcx
  __int64 (__fastcall *SetClip)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  Microsoft::WRL::ComPtr<IAnimationCoordinator> *(__fastcall *v17)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IAnimationCoordinator> *); // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v18; // rax
  HRESULT v19; // eax
  char v20; // si
  IDCompThumbnail *v21; // rcx
  __int64 (__fastcall *SetRect)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *); // rax
  long double (__fastcall *v23)(IScrollViewer *); // rax
  bool doDefaultAction[8]; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IAnimationCoordinator> result; // [rsp+38h] [rbp-48h] BYREF
  Geometry::CRect rcBackground; // [rsp+40h] [rbp-40h] BYREF
  Geometry::CRect rcVisible; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >;
  v4 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IAnimatableScrollViewer::IScrollViewer::IUnknown::__vftable;
  v5 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >;
  GetViewportPercent = v4->GetViewportPercent;
  if ( (char *)GetViewportPercent == (char *)CScrollViewer::GetViewportPercent )
    ViewportPercent = CScrollViewer::GetViewportPercent((CScrollViewer *)v5);
  else
    GetViewportPercent(v5);
  ptr = this->_spScrollableChild.ptr_;
  v8 = ViewportPercent;
  GetVisibleRect = ptr->GetVisibleRect;
  if ( (char *)GetVisibleRect == (char *)CSwitchItemGrid::GetVisibleRect )
    CSwitchItemGrid::GetVisibleRect((CSwitchItemGrid *)ptr, &rcVisible);
  else
    GetVisibleRect(ptr, &rcVisible);
  v10 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::CMultitaskingViewElementBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IAnimatableMultitaskingViewElement::IMultitaskingViewElement::IUnknown::__vftable;
  doDefaultAction[0] = 1;
  GetAnimationCoordinator = (Microsoft::WRL::ComPtr<IAppLayoutItem> *(__fastcall *)(CMultitaskingViewElementBase *, Microsoft::WRL::ComPtr<IAppLayoutItem> *))v10->GetAnimationCoordinator;
  if ( GetAnimationCoordinator == CMultitaskingViewElementBase::GetAnimationCoordinator )
    AnimationCoordinator = CMultitaskingViewElementBase::GetAnimationCoordinator(
                             this,
                             (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&result);
  else
    AnimationCoordinator = GetAnimationCoordinator(this, (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&result);
  v13 = ((__int64 (__fastcall *)(IAppLayoutItem *, __int64, CScrollViewer *, Geometry::CRect *, bool *))AnimationCoordinator->ptr_->GetViewData)(
          AnimationCoordinator->ptr_,
          2LL,
          this,
          &rcVisible,
          doDefaultAction);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x16Eu,
      "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      v13);
    goto LABEL_9;
  }
  if ( doDefaultAction[0] )
  {
LABEL_9:
    v14 = 1;
    goto LABEL_10;
  }
  v14 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
  if ( v14 )
  {
    v15 = this->_spViewport.ptr_;
    SetClip = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *))v15->SetClip;
    if ( SetClip == CDCompAbstractThumbnail::SetClip )
      CDCompAbstractThumbnail::SetClip((CDCompAbstractThumbnail *)v15, &rcVisible, None, 0LL);
    else
      SetClip((CDCompAbstractThumbnail *)v15, &rcVisible, None, 0LL);
  }
  if ( this->_spBackground.ptr_ )
  {
    ViewportPercent = *(double *)&rcVisible.left;
    rcBackground = rcVisible;
    rcBackground.left = _mm_cvtsi128_si32((__m128i)rcVisible) - this->_backgroundMargins.cxLeftWidth;
    rcBackground.top = rcVisible.top - this->_backgroundMargins.cyTopHeight;
    rcBackground.right = this->_backgroundMargins.cxRightWidth + rcVisible.right;
    rcBackground.bottom = this->_backgroundMargins.cyBottomHeight + rcVisible.bottom;
    v17 = this->GetAnimationCoordinator;
    if ( (char *)v17 == (char *)CMultitaskingViewElementBase::GetAnimationCoordinator )
      v18 = CMultitaskingViewElementBase::GetAnimationCoordinator(
              this,
              (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&result);
    else
      v18 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)v17(this, &result);
    v19 = ((__int64 (__fastcall *)(IAppLayoutItem *, __int64, CScrollViewer *, Geometry::CRect *, bool *))v18->ptr_->GetRect)(
            v18->ptr_,
            4LL,
            this,
            &rcBackground,
            doDefaultAction);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x17Du,
        "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
        v19);
    }
    else if ( !doDefaultAction[0] )
    {
      v20 = 0;
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
      if ( v20 )
      {
        v21 = this->_spBackground.ptr_;
        SetRect = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *))v21->SetRect;
        if ( SetRect == CDCompAbstractThumbnail::SetRect )
          CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v21, &rcBackground, None, 0LL);
        else
          SetRect((CDCompAbstractThumbnail *)v21, &rcBackground, None, 0LL);
      }
      goto LABEL_22;
    }
    v20 = 1;
    goto LABEL_19;
  }
LABEL_22:
  v23 = v2->GetViewportPercent;
  if ( (char *)v23 == (char *)CScrollViewer::GetViewportPercent )
    ViewportPercent = CScrollViewer::GetViewportPercent((CScrollViewer *)v2);
  else
    v23(v2);
  ElementHelpers::SendUiaPropertyEvent<double>(this, 30056, v8, ViewportPercent);
  CScrollViewer::_ApplyScroll(this, this->_cxyScrollOffset, 1);
}
