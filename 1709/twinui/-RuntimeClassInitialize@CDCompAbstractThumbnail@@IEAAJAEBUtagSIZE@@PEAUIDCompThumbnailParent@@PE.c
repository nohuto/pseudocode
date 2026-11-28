/*
 * XREFs of ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800C8410
 * Callers:
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C9EC0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CA280 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800E33B8 (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800E5120 (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 *     ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x18022CE04 (-RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUI.c)
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18022CF60 (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUI.c)
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18022D008 (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800C8320 (-AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800E2D10 (-AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::RuntimeClassInitialize(
        CDCompAbstractThumbnail *this,
        Geometry::CSize *size,
        IDCompThumbnailParent *pVisualParent,
        ISwitchThumbnailDeviceManager *pDeviceManager,
        ISwitchThumbnailFactory *pWindow)
{
  ISwitchThumbnailDeviceManager *ptr; // rcx
  IDCompositionDesktopDevicePartner *v10; // rax
  IDCompositionDesktopDevice *v11; // rsi
  IDCompositionDesktopDevice *v12; // rcx
  IUIAnimationManager2 *v13; // rax
  IUIAnimationManager2 *v14; // rsi
  IUIAnimationManager2 *v15; // rcx
  IUIAnimationTransitionLibrary2 *v16; // rax
  IUIAnimationTransitionLibrary2 *v17; // rdi
  IUIAnimationTransitionLibrary2 *v18; // rcx
  ISwitchThumbnailFactory *v19; // rdi
  ISwitchThumbnailFactory *v20; // rcx
  IDCompositionVisual2 *v21; // rcx
  IDCompositionDesktopDevice *v22; // rdi
  HRESULT v23; // eax
  unsigned int v24; // edi
  IDCompositionDesktopDevice *v25; // rdi
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spCenteredVisual; // r15
  IDCompositionVisual2 *v27; // rcx
  HRESULT v28; // eax
  unsigned int v29; // edi
  HRESULT v30; // eax
  unsigned int v31; // edi
  HRESULT v32; // eax
  unsigned int v33; // edi
  IDCompositionTranslateTransform *v34; // rcx
  IDCompositionDesktopDevice *v35; // rsi
  HRESULT v36; // esi
  IDCompositionScaleTransform *v37; // rcx
  IDCompositionDesktopDevice *v38; // r12
  int v39; // r12d
  IDCompositionDesktopDevice *v40; // rcx
  HRESULT v41; // eax
  unsigned int v42; // edi
  HRESULT v43; // eax
  IDCompositionEffectGroup *v44; // rcx
  IDCompositionDesktopDevice *v45; // rdi
  HRESULT v46; // eax
  HRESULT v47; // eax
  HRESULT v48; // eax
  HRESULT v49; // eax
  HRESULT v50; // eax
  IDCompositionVisual2 *v51; // rcx
  IDCompositionDesktopDevice *v52; // rdi
  HRESULT v53; // eax
  HRESULT v54; // eax
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  IDCompThumbnailParent *v56; // rcx
  CDCompAbstractThumbnail *v57; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild> *v58; // rdx
  __int64 (__fastcall *AddVisual)(CDCompAbstractThumbnail *, CDCompAbstractThumbnail *, bool, IDCompThumbnailChild *); // rax
  HRESULT v60; // eax
  IDCompositionTransform *v61; // rcx
  void *v63; // rcx
  HRESULT v64; // r9d
  unsigned int v65; // edx
  IDCompositionTransform *rgTransforms[2]; // [rsp+30h] [rbp-58h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompositionTransform> spCombinedTransform; // [rsp+90h] [rbp+8h] BYREF
  Geometry::CSize v69; // [rsp+98h] [rbp+10h]

  if ( this->_spDeviceManager.ptr_ != pDeviceManager )
  {
    if ( pDeviceManager )
      pDeviceManager->AddRef(pDeviceManager);
    ptr = this->_spDeviceManager.ptr_;
    this->_spDeviceManager.ptr_ = pDeviceManager;
    if ( ptr )
      ptr->Release(ptr);
  }
  v10 = pDeviceManager->GetDevice(pDeviceManager);
  v11 = v10;
  if ( v10 )
    v10->AddRef(v10);
  v12 = this->_spDevice.ptr_;
  this->_spDevice.ptr_ = v11;
  if ( v12 )
    v12->Release(v12);
  v13 = pDeviceManager->GetWAM(pDeviceManager);
  v14 = v13;
  if ( this->_spWAM.ptr_ != v13 )
  {
    if ( v13 )
      v13->AddRef(v13);
    v15 = this->_spWAM.ptr_;
    this->_spWAM.ptr_ = v14;
    if ( v15 )
      v15->Release(v15);
  }
  v16 = pDeviceManager->GetTransitionLibrary(pDeviceManager);
  v17 = v16;
  if ( this->_spTransitionLibrary.ptr_ != v16 )
  {
    if ( v16 )
      v16->AddRef(v16);
    v18 = this->_spTransitionLibrary.ptr_;
    this->_spTransitionLibrary.ptr_ = v17;
    if ( v18 )
      v18->Release(v18);
  }
  v19 = pWindow;
  v69 = *size;
  this->_sizeUnscaled = v69;
  if ( this->_spWindow.ptr_ != v19 )
  {
    if ( v19 )
      v19->AddRef(v19);
    v20 = this->_spWindow.ptr_;
    this->_spWindow.ptr_ = v19;
    if ( v20 )
      v20->Release(v20);
  }
  v21 = this->_spVisual.ptr_;
  v22 = this->_spDevice.ptr_;
  if ( v21 )
  {
    this->_spVisual.ptr_ = 0LL;
    v21->Release(v21);
  }
  v23 = v22->CreateVisual(v22, &this->_spVisual.ptr_);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x75u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v23);
    return v24;
  }
  v25 = this->_spDevice.ptr_;
  p_spCenteredVisual = &this->_spCenteredVisual;
  v27 = this->_spCenteredVisual.ptr_;
  if ( v27 )
  {
    p_spCenteredVisual->ptr_ = 0LL;
    v27->Release(v27);
  }
  v28 = v25->CreateVisual(v25, &this->_spCenteredVisual.ptr_);
  v29 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x76u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v28);
    return v29;
  }
  v30 = this->_spVisual.ptr_->AddVisual(this->_spVisual.ptr_, p_spCenteredVisual->ptr_, 0, 0LL);
  v31 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x77u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v30);
    return v31;
  }
  v32 = p_spCenteredVisual->ptr_->AddVisual(p_spCenteredVisual->ptr_, this->_spThumbnailVisual.ptr_, 0, 0LL);
  v33 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x78u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v32);
    return v33;
  }
  if ( !this->_spCenterTransform.ptr_ )
  {
    v34 = this->_spCenterTransform.ptr_;
    v35 = this->_spDevice.ptr_;
    if ( v34 )
    {
      this->_spCenterTransform.ptr_ = 0LL;
      v34->Release(v34);
    }
    v36 = v35->CreateTranslateTransform(v35, &this->_spCenterTransform.ptr_);
    if ( v36 < 0 )
      goto LABEL_91;
  }
  v36 = ((__int64 (__fastcall *)(IDCompositionTranslateTransform *))this->_spCenterTransform.ptr_->SetOffsetX)(this->_spCenterTransform.ptr_);
  if ( v36 < 0
    || (v36 = ((__int64 (__fastcall *)(IDCompositionTranslateTransform *))this->_spCenterTransform.ptr_->SetOffsetY)(this->_spCenterTransform.ptr_),
        v36 < 0) )
  {
LABEL_91:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Bu,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v36);
    return (unsigned int)v36;
  }
  v37 = this->_spScaleTransform.ptr_;
  v38 = this->_spDevice.ptr_;
  if ( v37 )
  {
    this->_spScaleTransform.ptr_ = 0LL;
    v37->Release(v37);
  }
  v39 = v38->CreateScaleTransform(v38, &this->_spScaleTransform.ptr_);
  if ( v39 < 0 )
  {
    v63 = retaddr;
    v64 = v39;
    v65 = 126;
LABEL_78:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      v63,
      v65,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v64);
    return (unsigned int)v39;
  }
  this->_scale[0] = 1.0;
  this->_scale[1] = 1.0;
  v39 = ((__int64 (__fastcall *)(IDCompositionScaleTransform *))this->_spScaleTransform.ptr_->SetScaleX)(this->_spScaleTransform.ptr_);
  if ( v39 < 0 )
  {
    v63 = retaddr;
    v64 = v39;
    v65 = 129;
    goto LABEL_78;
  }
  v39 = ((__int64 (__fastcall *)(IDCompositionScaleTransform *))this->_spScaleTransform.ptr_->SetScaleY)(this->_spScaleTransform.ptr_);
  if ( v39 < 0 )
  {
    v63 = retaddr;
    v64 = v39;
    v65 = 130;
    goto LABEL_78;
  }
  v40 = this->_spDevice.ptr_;
  rgTransforms[0] = this->_spCenterTransform.ptr_;
  rgTransforms[1] = this->_spScaleTransform.ptr_;
  spCombinedTransform.ptr_ = 0LL;
  v41 = v40->CreateTransformGroup(v40, rgTransforms, 2u, &spCombinedTransform.ptr_);
  v42 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x87u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v41);
  }
  else
  {
    v43 = p_spCenteredVisual->ptr_->SetTransform(p_spCenteredVisual->ptr_, spCombinedTransform.ptr_);
    v42 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x88u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v43);
    }
    else
    {
      v44 = this->_spVisualEffect.ptr_;
      v45 = this->_spDevice.ptr_;
      if ( v44 )
      {
        this->_spVisualEffect.ptr_ = 0LL;
        v44->Release(v44);
      }
      v46 = v45->CreateEffectGroup(v45, &this->_spVisualEffect.ptr_);
      v42 = v46;
      if ( v46 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x8Bu,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          v46);
      }
      else
      {
        v47 = ((__int64 (__fastcall *)(IDCompositionEffectGroup *))this->_spVisualEffect.ptr_->SetOpacity)(this->_spVisualEffect.ptr_);
        v42 = v47;
        if ( v47 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x8Cu,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            v47);
        }
        else
        {
          v48 = this->_spVisual.ptr_->SetEffect(this->_spVisual.ptr_, this->_spVisualEffect.ptr_);
          v42 = v48;
          if ( v48 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x8Du,
              "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
              v48);
          }
          else
          {
            this->_ptPosition[0] = 0.0;
            this->_ptPosition[1] = 0.0;
            v49 = ((__int64 (__fastcall *)(IDCompositionVisual2 *))this->_spVisual.ptr_->SetOffsetX)(this->_spVisual.ptr_);
            v42 = v49;
            if ( v49 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x92u,
                "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                v49);
            }
            else
            {
              v50 = ((__int64 (__fastcall *)(IDCompositionVisual2 *))this->_spVisual.ptr_->SetOffsetY)(this->_spVisual.ptr_);
              v42 = v50;
              if ( v50 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x93u,
                  "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                  v50);
              }
              else
              {
                v51 = this->_spClippingVisual.ptr_;
                v52 = this->_spDevice.ptr_;
                if ( v51 )
                {
                  this->_spClippingVisual.ptr_ = 0LL;
                  v51->Release(v51);
                }
                v53 = v52->CreateVisual(v52, &this->_spClippingVisual.ptr_);
                v42 = v53;
                if ( v53 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    0x98u,
                    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                    v53);
                }
                else
                {
                  v54 = this->_spClippingVisual.ptr_->AddVisual(
                          this->_spClippingVisual.ptr_,
                          this->_spVisual.ptr_,
                          0,
                          0LL);
                  v42 = v54;
                  if ( v54 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      0x99u,
                      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                      v54);
                  }
                  else
                  {
                    if ( this->_spVisualParent.ptr_ != pVisualParent )
                    {
                      if ( pVisualParent )
                      {
                        AddRef = pVisualParent->AddRef;
                        if ( (char *)AddRef == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
                          _InterlockedIncrement((volatile signed __int32 *)&pVisualParent[73].__vftable + 1);
                        else
                          AddRef(pVisualParent);
                      }
                      v56 = this->_spVisualParent.ptr_;
                      this->_spVisualParent.ptr_ = pVisualParent;
                      if ( v56 )
                        v56->Release(v56);
                    }
                    v57 = (CDCompAbstractThumbnail *)this->_spVisualParent.ptr_;
                    v58 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>;
                    AddVisual = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, CDCompAbstractThumbnail *, bool, IDCompThumbnailChild *))v57->AddVisual;
                    if ( AddVisual == CDCompAbstractThumbnail::AddVisual )
                    {
                      v60 = CDCompAbstractThumbnail::AddVisual(v57, (CDCompAbstractThumbnail *)v58, 0, 0LL);
                    }
                    else if ( (char *)AddVisual == (char *)CDCompThumbnailBase::AddVisual )
                    {
                      v60 = CDCompThumbnailBase::AddVisual(v57, v58, 0, 0LL);
                    }
                    else
                    {
                      v60 = AddVisual(v57, (CDCompAbstractThumbnail *)v58, 0, 0LL);
                    }
                    v42 = v60;
                    if ( v60 < 0 )
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        0x9Eu,
                        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                        v60);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v61 = spCombinedTransform.ptr_;
  if ( spCombinedTransform.ptr_ )
  {
    spCombinedTransform.ptr_ = 0LL;
    v61->Release(v61);
  }
  return v42;
}
