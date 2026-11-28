/*
 * XREFs of ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180095880
 * Callers:
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180093A08 (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180094000 (-CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PE.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180094610 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x180094D20 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801ED744 (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUI.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801ED7F0 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801EDB70 (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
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
  ISwitchThumbnailFactory *v19; // rcx
  ISwitchThumbnailFactory *v20; // rdi
  IDCompositionDesktopDevice *v21; // rdi
  IDCompositionVisual2 *v22; // rcx
  HRESULT v23; // edi
  IDCompositionDesktopDevice *v24; // rdi
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spCenteredVisual; // rbp
  IDCompositionVisual2 *v26; // rcx
  IDCompositionDesktopDevice *v27; // r12
  IDCompositionScaleTransform *v28; // rcx
  HRESULT v29; // eax
  unsigned int v30; // r12d
  HRESULT v31; // eax
  unsigned int v32; // r12d
  HRESULT v33; // eax
  unsigned int v34; // r12d
  HRESULT v35; // eax
  IDCompositionDesktopDevice *v36; // rdi
  IDCompositionEffectGroup *v37; // rcx
  IDCompositionDesktopDevice *v38; // rdi
  IDCompositionVisual2 *v39; // rcx
  IDCompThumbnailParent *v40; // rcx
  IDCompThumbnailParent *v41; // rdx
  IDCompositionTransform *v42; // rcx
  unsigned int v44; // edx
  unsigned int v45; // edx
  IDCompositionTransform *rgTransforms[2]; // [rsp+38h] [rbp-60h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompositionTransform> spCombinedTransform; // [rsp+A0h] [rbp+8h] BYREF
  Geometry::CSize v49; // [rsp+A8h] [rbp+10h]

  ptr = this->_spDeviceManager.ptr_;
  if ( ptr != pDeviceManager )
  {
    if ( pDeviceManager )
    {
      pDeviceManager->AddRef(pDeviceManager);
      ptr = this->_spDeviceManager.ptr_;
    }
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
  v15 = this->_spWAM.ptr_;
  if ( v15 != v13 )
  {
    if ( v13 )
    {
      v13->AddRef(v13);
      v15 = this->_spWAM.ptr_;
    }
    this->_spWAM.ptr_ = v14;
    if ( v15 )
      v15->Release(v15);
  }
  v16 = pDeviceManager->GetTransitionLibrary(pDeviceManager);
  v17 = v16;
  v18 = this->_spTransitionLibrary.ptr_;
  if ( v18 != v16 )
  {
    if ( v16 )
    {
      v16->AddRef(v16);
      v18 = this->_spTransitionLibrary.ptr_;
    }
    this->_spTransitionLibrary.ptr_ = v17;
    if ( v18 )
      v18->Release(v18);
  }
  v49 = *size;
  this->_sizeUnscaled = v49;
  v19 = this->_spWindow.ptr_;
  v20 = pWindow;
  if ( v19 != pWindow )
  {
    if ( pWindow )
    {
      pWindow->AddRef(pWindow);
      v19 = this->_spWindow.ptr_;
    }
    this->_spWindow.ptr_ = v20;
    if ( v19 )
      v19->Release(v19);
  }
  v21 = this->_spDevice.ptr_;
  v22 = this->_spVisual.ptr_;
  if ( v22 )
  {
    this->_spVisual.ptr_ = 0LL;
    v22->Release(v22);
  }
  v23 = v21->CreateVisual(v21, &this->_spVisual.ptr_);
  if ( v23 < 0 )
  {
    v44 = 126;
LABEL_83:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v44,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v23);
    return (unsigned int)v23;
  }
  v24 = this->_spDevice.ptr_;
  p_spCenteredVisual = &this->_spCenteredVisual;
  v26 = this->_spCenteredVisual.ptr_;
  if ( v26 )
  {
    p_spCenteredVisual->ptr_ = 0LL;
    v26->Release(v26);
  }
  v23 = v24->CreateVisual(v24, &this->_spCenteredVisual.ptr_);
  if ( v23 < 0 )
  {
    v44 = 127;
    goto LABEL_83;
  }
  v23 = this->_spVisual.ptr_->AddVisual(this->_spVisual.ptr_, p_spCenteredVisual->ptr_, 0, 0LL);
  if ( v23 < 0 )
  {
    v44 = 128;
    goto LABEL_83;
  }
  v23 = p_spCenteredVisual->ptr_->AddVisual(p_spCenteredVisual->ptr_, this->_spThumbnailVisual.ptr_, 0, 0LL);
  if ( v23 < 0 )
  {
    v44 = 129;
    goto LABEL_83;
  }
  if ( !this->_spCenterTransform.ptr_
    && (v23 = this->_spDevice.ptr_->CreateTranslateTransform(
                this->_spDevice.ptr_,
                (IDCompositionTranslateTransform **)&this->_spCenterTransform),
        v23 < 0)
    || (v23 = ((__int64 (__fastcall *)(IDCompositionTranslateTransform *))this->_spCenterTransform.ptr_->SetOffsetX)(this->_spCenterTransform.ptr_),
        v23 < 0)
    || (v23 = ((__int64 (__fastcall *)(IDCompositionTranslateTransform *))this->_spCenterTransform.ptr_->SetOffsetY)(this->_spCenterTransform.ptr_),
        v23 < 0) )
  {
    v44 = 132;
    goto LABEL_83;
  }
  v27 = this->_spDevice.ptr_;
  v28 = this->_spScaleTransform.ptr_;
  if ( v28 )
  {
    this->_spScaleTransform.ptr_ = 0LL;
    v28->Release(v28);
  }
  v29 = v27->CreateScaleTransform(v27, &this->_spScaleTransform.ptr_);
  v30 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x87u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v29);
    return v30;
  }
  else
  {
    this->_scale[0] = 1.0;
    this->_scale[1] = 1.0;
    v31 = ((__int64 (__fastcall *)(IDCompositionScaleTransform *))this->_spScaleTransform.ptr_->SetScaleX)(this->_spScaleTransform.ptr_);
    v32 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x8Au,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v31);
      return v32;
    }
    else
    {
      v33 = ((__int64 (__fastcall *)(IDCompositionScaleTransform *))this->_spScaleTransform.ptr_->SetScaleY)(this->_spScaleTransform.ptr_);
      v34 = v33;
      if ( v33 >= 0 )
      {
        rgTransforms[0] = this->_spCenterTransform.ptr_;
        rgTransforms[1] = this->_spScaleTransform.ptr_;
        spCombinedTransform.ptr_ = 0LL;
        v35 = this->_spDevice.ptr_->CreateTransformGroup(
                this->_spDevice.ptr_,
                rgTransforms,
                2u,
                (IDCompositionTransform **)&spCombinedTransform);
        v23 = v35;
        if ( v35 < 0 )
        {
          v45 = 144;
        }
        else
        {
          v35 = p_spCenteredVisual->ptr_->SetTransform(p_spCenteredVisual->ptr_, spCombinedTransform.ptr_);
          v23 = v35;
          if ( v35 < 0 )
          {
            v45 = 145;
          }
          else
          {
            v36 = this->_spDevice.ptr_;
            v37 = this->_spVisualEffect.ptr_;
            if ( v37 )
            {
              this->_spVisualEffect.ptr_ = 0LL;
              v37->Release(v37);
            }
            v35 = v36->CreateEffectGroup(v36, &this->_spVisualEffect.ptr_);
            v23 = v35;
            if ( v35 < 0 )
            {
              v45 = 148;
            }
            else
            {
              v35 = ((__int64 (__fastcall *)(IDCompositionEffectGroup *))this->_spVisualEffect.ptr_->SetOpacity)(this->_spVisualEffect.ptr_);
              v23 = v35;
              if ( v35 < 0 )
              {
                v45 = 149;
              }
              else
              {
                v35 = this->_spVisual.ptr_->SetEffect(this->_spVisual.ptr_, this->_spVisualEffect.ptr_);
                v23 = v35;
                if ( v35 < 0 )
                {
                  v45 = 150;
                }
                else
                {
                  this->_ptPosition[0] = 0.0;
                  this->_ptPosition[1] = 0.0;
                  v35 = ((__int64 (__fastcall *)(IDCompositionVisual2 *))this->_spVisual.ptr_->SetOffsetX)(this->_spVisual.ptr_);
                  v23 = v35;
                  if ( v35 < 0 )
                  {
                    v45 = 155;
                  }
                  else
                  {
                    v35 = ((__int64 (__fastcall *)(IDCompositionVisual2 *))this->_spVisual.ptr_->SetOffsetY)(this->_spVisual.ptr_);
                    v23 = v35;
                    if ( v35 < 0 )
                    {
                      v45 = 156;
                    }
                    else
                    {
                      v38 = this->_spDevice.ptr_;
                      v39 = this->_spClippingVisual.ptr_;
                      if ( v39 )
                      {
                        this->_spClippingVisual.ptr_ = 0LL;
                        v39->Release(v39);
                      }
                      v35 = v38->CreateVisual(v38, &this->_spClippingVisual.ptr_);
                      v23 = v35;
                      if ( v35 < 0 )
                      {
                        v45 = 161;
                      }
                      else
                      {
                        v35 = this->_spClippingVisual.ptr_->AddVisual(
                                this->_spClippingVisual.ptr_,
                                this->_spVisual.ptr_,
                                0,
                                0LL);
                        v23 = v35;
                        if ( v35 < 0 )
                        {
                          v45 = 162;
                        }
                        else
                        {
                          v40 = this->_spVisualParent.ptr_;
                          if ( v40 != pVisualParent )
                          {
                            v41 = this->_spVisualParent.ptr_;
                            if ( pVisualParent )
                            {
                              ((void (__fastcall *)(IDCompThumbnailParent *, IDCompThumbnailParent *))pVisualParent->AddRef)(
                                pVisualParent,
                                v41);
                              v41 = this->_spVisualParent.ptr_;
                            }
                            this->_spVisualParent.ptr_ = pVisualParent;
                            v40 = pVisualParent;
                            if ( v41 )
                            {
                              v41->Release(v41);
                              v40 = this->_spVisualParent.ptr_;
                            }
                          }
                          v35 = v40->AddVisual(
                                  v40,
                                  &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>,
                                  0,
                                  0LL);
                          v23 = v35;
                          if ( v35 >= 0 )
                            goto LABEL_61;
                          v45 = 167;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v45,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          v35);
LABEL_61:
        v42 = spCombinedTransform.ptr_;
        if ( spCombinedTransform.ptr_ )
        {
          spCombinedTransform.ptr_ = 0LL;
          v42->Release(v42);
        }
        return (unsigned int)v23;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x8Bu,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v33);
      return v34;
    }
  }
}
