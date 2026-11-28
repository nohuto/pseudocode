/*
 * XREFs of ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800C74B0
 * Callers:
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x1800C5240 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009FA10 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThu.c)
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1800C95E0 (-EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x1800C98C0 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C99B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1800CA808 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ @ 0x1800CA818 (-_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1800CA970 (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x1800E5A94 (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x180160AB8 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___ @ 0x180160BA4 (wil--details--ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___--_ScopeExitFn__lambda_9826.c)
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x18022F6AC (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetFrame(
        CDCompAbstractThumbnail *this,
        const DCompThumbnailFrameInfo *inner,
        const DCompThumbnailFrameInfo *outer)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *scale; // rsi
  __int64 (__fastcall *AddRef)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *v8; // rcx
  CSwitchThumbnailDeviceManager *ptr; // rbx
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  ISwitchThumbnailFactory *v11; // rcx
  HRESULT v12; // eax
  HRESULT v13; // edi
  IDCompositionVisual2 *v14; // rdx
  IDCompositionVisual2 *v15; // rdi
  IDCompositionVisual2 *v16; // rcx
  Microsoft::WRL::ComPtr<IDCompositionVisual> *p_m_left; // r15
  bool v18; // zf
  float opacity; // xmm6_4
  unsigned int color; // edi
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spFrameVisual; // r14
  float v22; // xmm6_4
  unsigned int v23; // edi
  DCompThumbnailFrame *p_outerFrame; // rcx
  IUIAnimationVariable2 *v25; // r8
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *m_staticScale; // rdx
  __int64 v27; // rdi
  __int64 v28; // r9
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *v29; // rdx
  __int64 v30; // r8
  ISwitchThumbnailFactory *v31; // rdx
  IDCompositionVisual2 *v32; // r12
  HRESULT v33; // eax
  Microsoft::WRL::ComPtr<IDCompositionVisual> *v34; // rcx
  ISwitchThumbnailFactory *v35; // rdx
  IDCompositionVisual2 *v36; // r15
  HRESULT FrameVisuals; // eax
  DCompThumbnailFrame *v38; // rcx
  HRESULT (__fastcall *GetSite)(IObjectWithSite *, const _GUID *const, void **); // rax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  unsigned int v42; // edx
  int v43; // r8d
  IDCompositionSurface *v44; // rcx
  int v45; // r9d
  IDCompositionSurface *v46; // rcx
  unsigned int v47; // edx
  unsigned int v48; // edx
  unsigned int v49; // edx
  void *v50; // [rsp+30h] [rbp-20h] BYREF
  char v51; // [rsp+38h] [rbp-18h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IDCompositionVisual2> spFrameVisual; // [rsp+80h] [rbp+30h] BYREF

  scale = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)this[-1]._scale;
  if ( this != (CDCompAbstractThumbnail *)24 )
  {
    AddRef = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *))scale->AddRef;
    v8 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)this[-1]._scale;
    if ( AddRef == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef(v8);
    else
      AddRef(v8);
  }
  ptr = (CSwitchThumbnailDeviceManager *)scale->_spDeviceManager.ptr_;
  if ( ptr )
  {
    ptr->AddRef((IObjectWithSite *)scale->_spDeviceManager.ptr_);
    ptr->AddRef(ptr);
    SetSite = ptr->SetSite;
    if ( (char *)SetSite == (char *)CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(ptr, &GUID_NULL);
    else
      SetSite(ptr, (IUnknown *)&GUID_NULL);
    ptr->Release(ptr);
  }
  if ( !this->_spClippingVisual.ptr_ )
  {
    v11 = this->_spWindow.ptr_;
    spFrameVisual.ptr_ = 0LL;
    v12 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, Microsoft::WRL::ComPtr<IDCompositionVisual2> *))v11->WaitForCommitCompletion)(
            v11,
            &spFrameVisual);
    v13 = v12;
    if ( v12 < 0 )
    {
      v42 = 1129;
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, IDCompositionVisual2 *, _QWORD, _QWORD))(**(_QWORD **)&this[-1]._opacity
                                                                                      + 128LL))(
              *(_QWORD *)&this[-1]._opacity,
              spFrameVisual.ptr_,
              0LL,
              0LL);
      v13 = v12;
      if ( v12 >= 0 )
      {
        v14 = spFrameVisual.ptr_;
        if ( this->_spClippingVisual.ptr_ != spFrameVisual.ptr_ )
        {
          v15 = spFrameVisual.ptr_;
          if ( spFrameVisual.ptr_ )
          {
            spFrameVisual.ptr_->AddRef(spFrameVisual.ptr_);
            v14 = spFrameVisual.ptr_;
          }
          v16 = this->_spClippingVisual.ptr_;
          this->_spClippingVisual.ptr_ = v15;
          if ( v16 )
          {
            v16->Release(v16);
            v14 = spFrameVisual.ptr_;
          }
        }
        if ( v14 )
        {
          spFrameVisual.ptr_ = 0LL;
          v14->Release(v14);
        }
        goto LABEL_18;
      }
      v42 = 1130;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v42,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFrameVisual);
    goto LABEL_48;
  }
LABEL_18:
  p_m_left = &this->_innerFrame.m_left;
  v18 = this->_outerFrame.m_scale.ptr_ == 0LL;
  LODWORD(this->_innerFrame.m_verticalEdgeScale.ptr_) = outer->thickness;
  if ( !v18 )
    DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)&this->_innerFrame.m_left);
  opacity = outer->opacity;
  color = outer->color;
  if ( *(_QWORD *)&this->_outerFrame.m_staticScale[1]
    && (LODWORD(p_m_left->ptr_) != color || *((float *)&this->_innerFrame.m_left.ptr_ + 1) != opacity) )
  {
    LODWORD(spFrameVisual.ptr_) = 0;
    v43 = (unsigned __int8)(int)(float)(opacity * 255.0);
    BYTE3(spFrameVisual.ptr_) = (int)(float)(opacity * 255.0);
    v44 = *(IDCompositionSurface **)&this->_outerFrame.m_staticScale[1];
    BYTE2(spFrameVisual.ptr_) = v43 * (unsigned int)(unsigned __int8)color / 0xFF;
    BYTE1(spFrameVisual.ptr_) = v43 * (unsigned int)BYTE1(color) / 0xFF;
    LOBYTE(spFrameVisual.ptr_) = v43 * (unsigned int)BYTE2(color) / 0xFF;
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v44, (tagRGBQUAD)spFrameVisual.ptr_);
  }
  *((float *)&this->_innerFrame.m_left.ptr_ + 1) = opacity;
  p_spFrameVisual = &this->_spFrameVisual;
  LODWORD(p_m_left->ptr_) = color;
  v18 = this->_innerFrame.m_scale.ptr_ == 0LL;
  LODWORD(this->_spClip.ptr_) = -inner->thickness;
  if ( !v18 )
    DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)&this->_spFrameVisual);
  v22 = inner->opacity;
  v23 = inner->color;
  if ( *(_QWORD *)&this->_innerFrame.m_staticScale[1]
    && (LODWORD(p_spFrameVisual->ptr_) != v23 || *((float *)&this->_spFrameVisual.ptr_ + 1) != v22) )
  {
    LOWORD(spFrameVisual.ptr_) = 0;
    v45 = (unsigned __int8)(int)(float)(v22 * 255.0);
    BYTE3(spFrameVisual.ptr_) = (int)(float)(v22 * 255.0);
    BYTE2(spFrameVisual.ptr_) = v45 * (unsigned int)(unsigned __int8)v23 / 0xFF;
    v46 = *(IDCompositionSurface **)&this->_innerFrame.m_staticScale[1];
    BYTE1(spFrameVisual.ptr_) = v45 * (unsigned int)BYTE1(v23) / 0xFF;
    LOBYTE(spFrameVisual.ptr_) = v45 * (unsigned int)BYTE2(v23) / 0xFF;
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v46, (tagRGBQUAD)spFrameVisual.ptr_);
  }
  *((float *)&this->_spFrameVisual.ptr_ + 1) = v22;
  p_outerFrame = &scale->_outerFrame;
  LODWORD(p_spFrameVisual->ptr_) = v23;
  v25 = scale->_spScaleAnimationVariable.ptr_;
  if ( v25 )
  {
    DCompThumbnailFrame::SetSize(p_outerFrame, scale->_sizeUnscaled, v25);
    DCompThumbnailFrame::SetSize(&scale->_innerFrame, scale->_sizeUnscaled, scale->_spScaleAnimationVariable.ptr_);
  }
  else
  {
    m_staticScale = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)scale->_outerFrame.m_staticScale;
    scale->_outerFrame.m_size = scale->_sizeUnscaled;
    v27 = 2LL;
    v28 = 2LL;
    do
    {
      m_staticScale->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDCompAbstractThumbnail>::CDCompAbstractThumbnail::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailParent>::IDCompThumbnailParent::IUnknown::__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>_vtbl *)*((_QWORD *)&m_staticScale[-1]._innerFrame + 76);
      m_staticScale = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)((char *)m_staticScale + 8);
      --v28;
    }
    while ( v28 );
    if ( scale->_outerFrame.m_root.ptr_ )
      DCompThumbnailFrame::_PositionFrameVisuals(p_outerFrame);
    scale->_innerFrame.m_size = scale->_sizeUnscaled;
    v29 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)scale->_innerFrame.m_staticScale;
    v30 = -200LL;
    do
    {
      v29->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDCompAbstractThumbnail>::CDCompAbstractThumbnail::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailParent>::IDCompThumbnailParent::IUnknown::__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>_vtbl *)*((_QWORD *)&v29[-1]._outerFrame + 76);
      v29 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)((char *)v29 + 8);
      --v27;
    }
    while ( v27 );
    if ( scale->_innerFrame.m_root.ptr_ )
      DCompThumbnailFrame::_PositionFrameVisuals(&scale->_innerFrame);
  }
  if ( this->_outerFrame.m_scale.ptr_ )
  {
LABEL_40:
    if ( this->_innerFrame.m_scale.ptr_ )
    {
LABEL_47:
      v13 = 0;
      goto LABEL_48;
    }
    v35 = this->_spWindow.ptr_;
    v36 = this->_spClippingVisual.ptr_;
    v50 = &this->_spFrameVisual;
    v51 = 1;
    FrameVisuals = DCompThumbnailFrame::_CreateFrameVisuals(
                     (DCompThumbnailFrame *)&this->_spFrameVisual,
                     (IDCompositionDesktopDevice *)v35);
    v13 = FrameVisuals;
    if ( FrameVisuals < 0 )
    {
      v49 = 16;
    }
    else
    {
      v38 = (DCompThumbnailFrame *)&this->_spFrameVisual;
      if ( *(_QWORD *)&this->_innerFrame.m_size.cy )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated(v38);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic(v38);
      FrameVisuals = v36->AddVisual(v36, (IDCompositionVisual *)this->_innerFrame.m_scale.ptr_, 0, 0LL);
      v13 = FrameVisuals;
      if ( FrameVisuals >= 0 )
      {
        v13 = 0;
LABEL_46:
        if ( v13 >= 0 )
          goto LABEL_47;
        v48 = 1150;
        goto LABEL_79;
      }
      v49 = 19;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v49,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      FrameVisuals);
    wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___(&v50);
    goto LABEL_46;
  }
  v31 = this->_spWindow.ptr_;
  v32 = this->_spClippingVisual.ptr_;
  v50 = &this->_innerFrame.m_left;
  v51 = 1;
  v33 = DCompThumbnailFrame::_CreateFrameVisuals(
          (DCompThumbnailFrame *)&this->_innerFrame.m_left,
          (IDCompositionDesktopDevice *)v31);
  v13 = v33;
  if ( v33 < 0 )
  {
    v47 = 16;
  }
  else
  {
    v34 = &this->_innerFrame.m_left;
    if ( *(_QWORD *)&this->_outerFrame.m_size.cy )
      DCompThumbnailFrame::_PositionFrameVisualsAnimated((DCompThumbnailFrame *)v34);
    else
      DCompThumbnailFrame::_PositionFrameVisualsStatic((DCompThumbnailFrame *)v34);
    v33 = v32->AddVisual(v32, (IDCompositionVisual *)this->_outerFrame.m_scale.ptr_, 0, 0LL);
    v13 = v33;
    if ( v33 >= 0 )
    {
      v13 = 0;
      goto LABEL_39;
    }
    v47 = 19;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v47,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    v33);
  wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___(&v50);
LABEL_39:
  if ( v13 >= 0 )
    goto LABEL_40;
  v48 = 1145;
LABEL_79:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v48,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    v13);
LABEL_48:
  if ( ptr )
  {
    GetSite = ptr->GetSite;
    if ( (char *)GetSite == (char *)CSwitchThumbnailDeviceManager::EndUpdates )
      CSwitchThumbnailDeviceManager::EndUpdates(ptr, 0);
    else
      GetSite(ptr, 0LL, (void **)v30);
    ptr->Release(ptr);
  }
  Release = scale->Release;
  if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(scale);
  else
    ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *, __int64))Release)(
      scale,
      v29,
      v30);
  return (unsigned int)v13;
}
