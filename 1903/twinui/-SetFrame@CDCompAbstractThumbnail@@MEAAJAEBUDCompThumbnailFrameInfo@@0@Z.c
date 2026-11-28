/*
 * XREFs of ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x180094950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ @ 0x180095720 (-_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x180096DC0 (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x180098260 (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___ @ 0x1801F071C (wil--details--ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___--_ScopeExitFn__lambda_9826.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x1801F0740 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801F07E0 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x1801F07F8 (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CDCompAbstractThumbnail::SetFrame(
        CDCompAbstractThumbnail *this,
        const DCompThumbnailFrameInfo *inner,
        const DCompThumbnailFrameInfo *outer)
{
  CDCompAbstractThumbnail *v6; // rbx
  IDCompositionVisual2 *ptr; // rbx
  HRESULT v8; // eax
  HRESULT v9; // r14d
  IDCompositionVisual2 *v10; // rdx
  IDCompositionVisual2 *v11; // rcx
  IDCompositionVisual2 *v12; // rbx
  Microsoft::WRL::ComPtr<IDCompositionVisual> *p_m_left; // rbx
  float opacity; // xmm6_4
  unsigned int color; // esi
  IDCompositionSurface *v16; // r9
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spFrameVisual; // rsi
  float v18; // xmm6_4
  unsigned int v19; // r14d
  IDCompositionSurface *v20; // r10
  IUIAnimationVariable2 *v21; // r8
  IDCompositionVisual2 *v22; // r15
  HRESULT FrameVisuals; // eax
  Microsoft::WRL::ComPtr<IDCompositionVisual> *v24; // rcx
  IDCompositionVisual2 *v25; // rbx
  HRESULT v26; // eax
  DCompThumbnailFrame *v27; // rcx
  IDCompBatchAnimationCallback *v28; // rcx
  IDCompBatcher *v29; // rcx
  IUnknown *v30; // rcx
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned int v34; // edx
  void *v35; // [rsp+38h] [rbp-38h] BYREF
  char v36; // [rsp+40h] [rbp-30h]
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]
  Microsoft::WRL::ComPtr<IDCompositionVisual2> spFrameVisual; // [rsp+A0h] [rbp+30h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher *p_batcher; // [rsp+B8h] [rbp+48h]

  v6 = (CDCompAbstractThumbnail *)((char *)this - 24);
  batch.spThis.ptr_ = (CDCompAbstractThumbnail *)((char *)this - 24);
  if ( this != (CDCompAbstractThumbnail *)24 )
    v6->AddRef((CDCompAbstractThumbnail *)((char *)this - 24));
  ptr = (IDCompositionVisual2 *)v6->_spDeviceManager.ptr_;
  spFrameVisual.ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  p_batcher = &batch.batcher;
  batch.batcher._spBatcher.ptr_ = (IDCompBatcher *)ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  batch.batcher._spAnimationCallback.ptr_ = 0LL;
  if ( batch.batcher._spBatcher.ptr_ )
  {
    batch.batcher._spBatcher.ptr_->BeginUpdates(batch.batcher._spBatcher.ptr_, &GUID_NULL);
    if ( batch.batcher._spAnimationCallback.ptr_ )
      batch.batcher._spAnimationCallback.ptr_->OnBeginBatchUpdate(batch.batcher._spAnimationCallback.ptr_);
  }
  if ( ptr )
    ptr->Release(ptr);
  if ( !this->_spClippingVisual.ptr_ )
  {
    spFrameVisual.ptr_ = 0LL;
    v8 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, Microsoft::WRL::ComPtr<IDCompositionVisual2> *))this->_spWindow.ptr_->WaitForCommitCompletion)(
           this->_spWindow.ptr_,
           &spFrameVisual);
    v9 = v8;
    if ( v8 < 0 )
    {
      v32 = 1145;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, IDCompositionVisual2 *, _QWORD, _QWORD))(**(_QWORD **)&this[-1]._opacity
                                                                                     + 128LL))(
             *(_QWORD *)&this[-1]._opacity,
             spFrameVisual.ptr_,
             0LL,
             0LL);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v10 = this->_spClippingVisual.ptr_;
        v11 = spFrameVisual.ptr_;
        if ( v10 != spFrameVisual.ptr_ )
        {
          v12 = spFrameVisual.ptr_;
          if ( spFrameVisual.ptr_ )
          {
            ((void (*)(void))spFrameVisual.ptr_->AddRef)();
            v10 = this->_spClippingVisual.ptr_;
            v11 = spFrameVisual.ptr_;
          }
          this->_spClippingVisual.ptr_ = v12;
          if ( v10 )
          {
            v10->Release(v10);
            v11 = spFrameVisual.ptr_;
          }
        }
        if ( v11 )
        {
          spFrameVisual.ptr_ = 0LL;
          v11->Release(v11);
        }
        goto LABEL_22;
      }
      v32 = 1146;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v32, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFrameVisual);
    goto LABEL_44;
  }
LABEL_22:
  p_m_left = &this->_innerFrame.m_left;
  LODWORD(this->_innerFrame.m_verticalEdgeScale.ptr_) = outer->thickness;
  if ( this->_outerFrame.m_scale.ptr_ )
    DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)&this->_innerFrame.m_left);
  opacity = outer->opacity;
  color = outer->color;
  v16 = *(IDCompositionSurface **)&this->_outerFrame.m_staticScale[1];
  if ( v16 && (LODWORD(p_m_left->ptr_) != color || *((float *)&this->_innerFrame.m_left.ptr_ + 1) != opacity) )
  {
    BYTE3(spFrameVisual.ptr_) = (int)(float)(opacity * 255.0);
    BYTE2(spFrameVisual.ptr_) = BYTE3(spFrameVisual.ptr_) * (unsigned int)(unsigned __int8)color / 0xFF;
    BYTE1(spFrameVisual.ptr_) = BYTE3(spFrameVisual.ptr_) * BYTE1(color) / 0xFFu;
    LOBYTE(spFrameVisual.ptr_) = BYTE3(spFrameVisual.ptr_) * (unsigned int)BYTE2(color) / 0xFF;
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v16, (tagRGBQUAD)spFrameVisual.ptr_);
  }
  LODWORD(p_m_left->ptr_) = color;
  *((float *)&this->_innerFrame.m_left.ptr_ + 1) = opacity;
  p_spFrameVisual = &this->_spFrameVisual;
  LODWORD(this->_spClip.ptr_) = -inner->thickness;
  if ( this->_innerFrame.m_scale.ptr_ )
    DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)&this->_spFrameVisual);
  v18 = inner->opacity;
  v19 = inner->color;
  v20 = *(IDCompositionSurface **)&this->_innerFrame.m_staticScale[1];
  if ( v20 && (LODWORD(p_spFrameVisual->ptr_) != v19 || *((float *)&this->_spFrameVisual.ptr_ + 1) != v18) )
  {
    BYTE3(spFrameVisual.ptr_) = (int)(float)(v18 * 255.0);
    BYTE2(spFrameVisual.ptr_) = BYTE3(spFrameVisual.ptr_) * (unsigned int)(unsigned __int8)v19 / 0xFF;
    BYTE1(spFrameVisual.ptr_) = BYTE3(spFrameVisual.ptr_) * BYTE1(v19) / 0xFFu;
    LOBYTE(spFrameVisual.ptr_) = BYTE3(spFrameVisual.ptr_) * (unsigned int)BYTE2(v19) / 0xFF;
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v20, (tagRGBQUAD)spFrameVisual.ptr_);
  }
  LODWORD(p_spFrameVisual->ptr_) = v19;
  *((float *)&this->_spFrameVisual.ptr_ + 1) = v18;
  v21 = (IUIAnimationVariable2 *)this->_spDevice.ptr_;
  if ( v21 )
  {
    DCompThumbnailFrame::SetSize(
      (DCompThumbnailFrame *)&this->_innerFrame.m_left,
      (Geometry::CSize)this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable,
      v21);
    DCompThumbnailFrame::SetSize(
      (DCompThumbnailFrame *)&this->_spFrameVisual,
      (Geometry::CSize)this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable,
      (IUIAnimationVariable2 *)this->_spDevice.ptr_);
  }
  else
  {
    *(IDCompositionScaleTransform **)((char *)&this->_innerFrame.m_verticalEdgeScale.ptr_ + 4) = (IDCompositionScaleTransform *)this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable;
    *(_QWORD *)&this->_outerFrame.m_color = this->_spRotateAnimationVariable.ptr_;
    *(long double *)&this->_outerFrame.m_thickness = this->_ptPosition[0];
    if ( this->_outerFrame.m_scale.ptr_ )
      DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)&this->_innerFrame.m_left);
    *(IDCompositionRectangleClip **)((char *)&this->_spClip.ptr_ + 4) = (IDCompositionRectangleClip *)this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable;
    *(_QWORD *)&this->_innerFrame.m_color = this->_spRotateAnimationVariable.ptr_;
    *(long double *)&this->_innerFrame.m_thickness = this->_ptPosition[0];
    if ( this->_innerFrame.m_scale.ptr_ )
      DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)&this->_spFrameVisual);
  }
  if ( !this->_outerFrame.m_scale.ptr_ )
  {
    v22 = this->_spClippingVisual.ptr_;
    v35 = &this->_innerFrame.m_left;
    v36 = 1;
    FrameVisuals = DCompThumbnailFrame::_CreateFrameVisuals(
                     (DCompThumbnailFrame *)&this->_innerFrame.m_left,
                     (IDCompositionDesktopDevice *)this->_spWindow.ptr_);
    v9 = FrameVisuals;
    if ( FrameVisuals < 0 )
    {
      v33 = 16;
    }
    else
    {
      v24 = &this->_innerFrame.m_left;
      if ( *(_QWORD *)&this->_outerFrame.m_size.cy )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated((DCompThumbnailFrame *)v24);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic((DCompThumbnailFrame *)v24);
      FrameVisuals = v22->AddVisual(v22, (IDCompositionVisual *)this->_outerFrame.m_scale.ptr_, 0, 0LL);
      v9 = FrameVisuals;
      if ( FrameVisuals >= 0 )
        goto LABEL_38;
      v33 = 19;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      FrameVisuals);
    wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___(&v35);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x489u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v9);
      goto LABEL_44;
    }
  }
LABEL_38:
  if ( this->_innerFrame.m_scale.ptr_ )
    goto LABEL_43;
  v25 = this->_spClippingVisual.ptr_;
  v35 = &this->_spFrameVisual;
  v36 = 1;
  v26 = DCompThumbnailFrame::_CreateFrameVisuals(
          (DCompThumbnailFrame *)&this->_spFrameVisual,
          (IDCompositionDesktopDevice *)this->_spWindow.ptr_);
  v9 = v26;
  if ( v26 < 0 )
  {
    v34 = 16;
  }
  else
  {
    v27 = (DCompThumbnailFrame *)&this->_spFrameVisual;
    if ( *(_QWORD *)&this->_innerFrame.m_size.cy )
      DCompThumbnailFrame::_PositionFrameVisualsAnimated(v27);
    else
      DCompThumbnailFrame::_PositionFrameVisualsStatic(v27);
    v26 = v25->AddVisual(v25, (IDCompositionVisual *)this->_innerFrame.m_scale.ptr_, 0, 0LL);
    v9 = v26;
    if ( v26 >= 0 )
      goto LABEL_43;
    v34 = 19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v34,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    v26);
  wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___(&v35);
  if ( v9 >= 0 )
  {
LABEL_43:
    v9 = 0;
    goto LABEL_44;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x48Eu,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    v9);
LABEL_44:
  if ( batch.batcher._spBatcher.ptr_ )
    batch.batcher._spBatcher.ptr_->EndUpdates(batch.batcher._spBatcher.ptr_, 0);
  if ( batch.batcher._spAnimationCallback.ptr_ )
    batch.batcher._spAnimationCallback.ptr_->OnEndBatchUpdate(batch.batcher._spAnimationCallback.ptr_);
  v28 = batch.batcher._spAnimationCallback.ptr_;
  if ( batch.batcher._spAnimationCallback.ptr_ )
  {
    batch.batcher._spAnimationCallback.ptr_ = 0LL;
    v28->Release(v28);
  }
  v29 = batch.batcher._spBatcher.ptr_;
  if ( batch.batcher._spBatcher.ptr_ )
  {
    batch.batcher._spBatcher.ptr_ = 0LL;
    v29->Release(v29);
  }
  v30 = batch.spThis.ptr_;
  if ( batch.spThis.ptr_ )
  {
    batch.spThis.ptr_ = 0LL;
    v30->Release(v30);
  }
  return (unsigned int)v9;
}
