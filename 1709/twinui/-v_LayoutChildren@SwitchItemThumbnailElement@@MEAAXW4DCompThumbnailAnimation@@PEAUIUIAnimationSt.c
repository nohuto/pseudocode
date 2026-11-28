/*
 * XREFs of ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800CBAA0
 * Callers:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C0D80 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x1800CB880 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C4240 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$C_ea_1800C4240.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1800C9D60 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800C9D90 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CA630 (-CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PE.c)
 *     ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1800CBF74 (-UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ.c)
 *     ?_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ @ 0x1800DA308 (-_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$SwitchItemLoadError@AEAJ@MultitaskingViewTelemetry@@SAXAEAJ@Z @ 0x1802FA7C8 (--$SwitchItemLoadError@AEAJ@MultitaskingViewTelemetry@@SAXAEAJ@Z.c)
 */

void __fastcall SwitchItemThumbnailElement::v_LayoutChildren(
        SwitchItemThumbnailElement *this,
        DCompThumbnailAnimation animation,
        IUIAnimationVariable2 *pCallback)
{
  CSwitchThumbnailFactory *ptr; // rbx
  void (__fastcall *BeginUpdates)(IDCompBatcher *, const _GUID *); // rax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *); // rax
  int top; // edx
  IDCompThumbnail *v10; // rcx
  __int64 (__fastcall *SetRect)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *); // rax
  char v12; // r14
  char v13; // al
  double pressDownScale; // xmm6_8
  int cy; // eax
  IDCompThumbnail *v16; // rcx
  __int64 (__fastcall *v17)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *); // rax
  int cx; // eax
  int v19; // ecx
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_m_thumbnailVisual; // rsi
  IDCompThumbnail *v21; // r10
  __int64 (__fastcall *v22)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *); // rax
  void (__fastcall *EndUpdates)(IDCompBatcher *, bool); // rax
  __int64 (__fastcall *v24)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *); // rax
  IDCompThumbnail *v25; // rcx
  IDCompThumbnail *v26; // rcx
  ISwitchItem *v27; // r15
  CSwitchThumbnailFactory *v28; // r14
  ObservableProperty<HWND__ *> *v29; // rax
  IDCompThumbnail *v30; // rdx
  HWND__ *pProp; // r8
  __int64 (__fastcall *CreateThumbnail)(CSwitchThumbnailFactory *, IDCompThumbnail *, HWND__ *, unsigned int, void ***, tagRECT *, const _GUID *, void **); // r10
  HRESULT Thumbnail; // eax
  tagSIZE pSize; // [rsp+58h] [rbp-19h] BYREF
  HRESULT v35; // [rsp+60h] [rbp-11h] BYREF
  tagRECT rc; // [rsp+68h] [rbp-9h] BYREF

  ptr = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  if ( ptr )
  {
    ptr->AddRef(this->_spThumbnailFactory.ptr_);
    ptr->AddRef(ptr);
    BeginUpdates = ptr->BeginUpdates;
    if ( (char *)BeginUpdates == (char *)CSwitchThumbnailFactory::BeginUpdates )
      CSwitchThumbnailFactory::BeginUpdates(ptr, &GUID_NULL);
    else
      BeginUpdates(ptr, &GUID_NULL);
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *))ptr->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(ptr);
    else
      Release(ptr);
  }
  top = this->_rcElementPosition.top;
  v10 = this->_spThumbnail.ptr_;
  rc.left = this->_rcElementPosition.left;
  rc.right = rc.left + 1;
  rc.top = top;
  rc.bottom = top + 1;
  SetRect = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *))v10->SetRect;
  if ( SetRect == CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v10, &rc, animation, pCallback);
  else
    SetRect((CDCompAbstractThumbnail *)v10, &rc, animation, pCallback);
  v12 = 1;
  if ( this->_rcElementPosition.right - this->_rcElementPosition.left != this->_shrinkableVisualSize.cx
    || (v13 = 0, this->_rcElementPosition.bottom - this->_rcElementPosition.top != this->_shrinkableVisualSize.cy) )
  {
    v13 = 1;
  }
  if ( v13 )
    CShrinkButtonElement::_RecreateShrinkableVisual(this);
  pressDownScale = DOUBLE_1_0;
  GetMessageExtraInfo();
  if ( this->_pointerTracking.state == Telemetry
    && this->_pointerTracking.buttonDown == Telemetry
    && !this->_pointerTracking.spCaptureElement.ptr_ )
  {
    pressDownScale = this->_pressDownScale;
  }
  cy = this->_shrinkableVisualSize.cy;
  rc.right = this->_shrinkableVisualSize.cx;
  *(_QWORD *)&rc.left = 0LL;
  rc.bottom = cy;
  InflateRect(
    &rc,
    (int)((double)rc.right * (pressDownScale - 1.0) * 0.5),
    (int)((double)cy * (pressDownScale - 1.0) * 0.5));
  v16 = this->_spShrinkableVisualParent.ptr_;
  v17 = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *))v16->SetRect;
  if ( v17 == CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v16, &rc, TraceLogging|Telemetry, 0LL);
  else
    ((void (__fastcall *)(IDCompThumbnail *, tagRECT *, __int64))v17)(v16, &rc, 3LL);
  cx = this->_rcElementPosition.right - this->_rcElementPosition.left;
  v19 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  pSize.cx = cx;
  pSize.cy = v19;
  if ( this->_isVisible )
  {
    p_m_thumbnailVisual = &this->m_thumbnailVisual;
    if ( !this->m_thumbnailVisual.ptr_ )
      goto LABEL_31;
    if ( cx == this->m_thumbnailSize.cx && v19 == this->m_thumbnailSize.cy )
      v12 = 0;
    if ( v12 )
    {
LABEL_31:
      v25 = p_m_thumbnailVisual->ptr_;
      if ( p_m_thumbnailVisual->ptr_ )
      {
        p_m_thumbnailVisual->ptr_ = 0LL;
        v25->Release(v25);
      }
      v26 = p_m_thumbnailVisual->ptr_;
      v27 = this->m_switchItem.ptr_;
      v28 = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
      if ( p_m_thumbnailVisual->ptr_ )
      {
        p_m_thumbnailVisual->ptr_ = 0LL;
        v26->Release(v26);
      }
      v29 = v27->GetWindowForThumbnail(v27);
      v30 = this->_spShrinkableVisual.ptr_;
      pProp = v29->_pProp;
      CreateThumbnail = (__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, HWND__ *, unsigned int, void ***, tagRECT *, const _GUID *, void **))v28->CreateThumbnail;
      if ( CreateThumbnail == CSwitchThumbnailFactory::CreateThumbnail )
        Thumbnail = CSwitchThumbnailFactory::CreateThumbnail(
                      v28,
                      v30,
                      pProp,
                      0x40000000u,
                      (void ***)&pSize,
                      0LL,
                      &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                      (void **)&this->m_thumbnailVisual.ptr_);
      else
        Thumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, HWND__ *, __int64))CreateThumbnail)(
                      v28,
                      v30,
                      pProp,
                      0x40000000LL);
      v35 = Thumbnail;
      if ( Thumbnail < 0 )
      {
        MultitaskingViewTelemetry::SwitchItemLoadError<long &>(&v35);
      }
      else
      {
        this->m_thumbnailSize = (Geometry::CSize)pSize;
        SwitchItemThumbnailElement::UpdateThumbnailBorder(this);
      }
      cx = pSize.cx;
      v19 = pSize.cy;
    }
  }
  v21 = this->m_thumbnailVisual.ptr_;
  if ( v21 )
  {
    rc.right = cx;
    rc.bottom = v19;
    *(_QWORD *)&rc.left = 0LL;
    v22 = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *))v21->SetRect;
    if ( v22 == CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v21, &rc, None, 0LL);
    else
      v22((CDCompAbstractThumbnail *)v21, &rc, None, 0LL);
  }
  if ( ptr )
  {
    EndUpdates = ptr->EndUpdates;
    if ( (char *)EndUpdates == (char *)CSwitchThumbnailFactory::EndUpdates )
      CSwitchThumbnailFactory::EndUpdates(ptr, 0LL);
    else
      EndUpdates(ptr, 0);
    v24 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *))ptr->Release;
    if ( v24 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(ptr);
    else
      v24(ptr);
  }
}
