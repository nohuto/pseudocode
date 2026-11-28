/*
 * XREFs of ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801EDCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1800986F8 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x1801EA940 (CDCompAbstractThumbnail--_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EF8E4 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801F0010 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801F00A0 (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x1801F00EC (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDCompAbstractThumbnail::SetBorder(CDCompAbstractThumbnail *this, DCompThumbnailBorderMode mode)
{
  DCompThumbnailBorderMode v2; // edi
  int ColorVisual; // esi
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spThumbnailVisual; // r12
  ISwitchThumbnailFactory *ptr; // rbx
  IDCompositionTransform *v7; // rbx
  IDCompositionVisual2 *v8; // rdi
  ISwitchThumbnailFactory *v9; // rsi
  ISwitchThumbnailFactory *v10; // rsi
  IUIAnimationVariable2 **v11; // r8
  double v12; // xmm2_8
  IDCompositionScaleTransform *v13; // rcx
  IUIAnimationManager2 *v14; // rcx
  ISwitchThumbnailFactory *v15; // rsi
  ISwitchThumbnailFactory *v16; // rbx
  ISwitchThumbnailFactory *v17; // rbx
  IUIAnimationManager2 *v18; // rcx
  IDCompositionScaleTransform *v19; // rcx
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *v20; // rbx
  IUIAnimationManager2 *v21; // rcx
  IDCompositionScaleTransform *v22; // rcx
  Microsoft::WRL::ComPtr<IDCompositionTranslateTransform> spTranslateTransform; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionScaleTransform> spBorderScaleTransform; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual2> spThumbnailBackgroundVisual; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual2> spBorderVisual; // [rsp+50h] [rbp-21h] BYREF
  IDCompositionTransform *rgTransforms[2]; // [rsp+58h] [rbp-19h] BYREF
  long double rgFinalScaleValue[2]; // [rsp+68h] [rbp-9h] BYREF
  long double rgScaleValues[10]; // [rsp+78h] [rbp+7h] BYREF
  unsigned __int8 bBorderOpacity; // [rsp+E8h] [rbp+77h] BYREF
  unsigned int clrBorder; // [rsp+F0h] [rbp+7Fh] BYREF

  rgScaleValues[3] = NAN;
  v2 = mode;
  ColorVisual = 0;
  if ( mode )
  {
    p_spThumbnailVisual = &this->_spThumbnailVisual;
    if ( !this->_spThumbnailVisual.ptr_ )
    {
      clrBorder = 0;
      bBorderOpacity = 0;
      ((void (__fastcall *)(IDCompositionScaleTransform *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild> *, unsigned int *, unsigned __int8 *))this->_outerFrame.m_verticalEdgeScale.ptr_->__vftable[1].SetScaleX)(
        this->_outerFrame.m_verticalEdgeScale.ptr_,
        &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>,
        &clrBorder,
        &bBorderOpacity);
      ptr = this->_spWindow.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spThumbnailVisual);
      ColorVisual = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, Microsoft::WRL::ComPtr<IDCompositionVisual2> *))ptr->WaitForCommitCompletion)(
                      ptr,
                      p_spThumbnailVisual);
      if ( ColorVisual >= 0 )
        ColorVisual = CDCompAbstractThumbnail::_SetBorderVisualOffset(
                        (CDCompAbstractThumbnail *)((char *)this - 24),
                        p_spThumbnailVisual->ptr_);
      v7 = 0LL;
      rgTransforms[0] = 0LL;
      if ( ColorVisual >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)rgTransforms);
        ColorVisual = CDCompAbstractThumbnail::_CreateColorVisual(
                        (CDCompAbstractThumbnail *)((char *)this - 24),
                        clrBorder,
                        bBorderOpacity,
                        (IDCompositionVisual2 **)rgTransforms);
        v7 = rgTransforms[0];
        if ( ColorVisual >= 0 )
          ColorVisual = p_spThumbnailVisual->ptr_->AddVisual(
                          p_spThumbnailVisual->ptr_,
                          (IDCompositionVisual *)rgTransforms[0],
                          0,
                          0LL);
      }
      v8 = 0LL;
      spBorderVisual.ptr_ = 0LL;
      if ( ColorVisual >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBorderVisual);
        ColorVisual = CDCompAbstractThumbnail::_CreateColorVisual(
                        (CDCompAbstractThumbnail *)((char *)this - 24),
                        0,
                        0xFFu,
                        &spBorderVisual.ptr_);
        v8 = spBorderVisual.ptr_;
        if ( ColorVisual >= 0 )
          ColorVisual = p_spThumbnailVisual->ptr_->AddVisual(p_spThumbnailVisual->ptr_, spBorderVisual.ptr_, 0, 0LL);
      }
      spBorderScaleTransform.ptr_ = 0LL;
      if ( ColorVisual < 0 )
        goto LABEL_36;
      v9 = this->_spWindow.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBorderScaleTransform);
      ColorVisual = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, Microsoft::WRL::ComPtr<IDCompositionScaleTransform> *))v9->CreateCustomPaintThumbnail)(
                      v9,
                      &spBorderScaleTransform);
      if ( ColorVisual >= 0 )
      {
        ColorVisual = ((__int64 (__fastcall *)(IDCompositionScaleTransform *))spBorderScaleTransform.ptr_->SetScaleX)(spBorderScaleTransform.ptr_);
        if ( ColorVisual >= 0 )
        {
          ColorVisual = ((__int64 (__fastcall *)(IDCompositionScaleTransform *))spBorderScaleTransform.ptr_->SetScaleY)(spBorderScaleTransform.ptr_);
          if ( ColorVisual >= 0 )
          {
            spThumbnailBackgroundVisual.ptr_ = 0LL;
            v10 = this->_spWindow.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThumbnailBackgroundVisual);
            ColorVisual = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, Microsoft::WRL::ComPtr<IDCompositionVisual2> *))v10->CreateDesktopThumbnail)(
                            v10,
                            &spThumbnailBackgroundVisual);
            if ( ColorVisual >= 0 )
            {
              ColorVisual = CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)((char *)this - 24));
              if ( ColorVisual >= 0 )
              {
                ColorVisual = ((__int64 (__fastcall *)(IDCompositionDesktopDevice *, long double *, __int64))this->_spDevice.ptr_->CreateVirtualSurface)(
                                this->_spDevice.ptr_,
                                &rgFinalScaleValue[1],
                                2LL);
                if ( ColorVisual >= 0 )
                {
                  v12 = (double)(2
                               * LODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>::IDCompThumbnailChild::IUnknown::__vftable));
                  rgScaleValues[1] = v12 / rgFinalScaleValue[1]
                                   + (double)SLODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable);
                  rgScaleValues[2] = v12 / rgScaleValues[0]
                                   + (double)SHIDWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable);
                  spTranslateTransform.ptr_ = (IDCompositionTranslateTransform *)spThumbnailBackgroundVisual.ptr_;
                  if ( spThumbnailBackgroundVisual.ptr_ )
                    spThumbnailBackgroundVisual.ptr_->AddRef(spThumbnailBackgroundVisual.ptr_);
                  v13 = this->_spThumbnailBackgroundScaleTransform.ptr_;
                  if ( v13 )
                  {
                    this->_spThumbnailBackgroundScaleTransform.ptr_ = 0LL;
                    v13->Release(v13);
                  }
                  v14 = this->_spWAM.ptr_;
                  if ( v14 )
                  {
                    this->_spWAM.ptr_ = 0LL;
                    v14->Release(v14);
                  }
                  ColorVisual = CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___(
                                  this[-1]._scale,
                                  (__int64)&rgScaleValues[1],
                                  v11,
                                  (IUIAnimationVariableOffset **)&this->_spWAM,
                                  (CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6>)&this->_spThumbnailBackgroundScaleTransform,
                                  (CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6> *)&spTranslateTransform);
                  if ( ColorVisual >= 0 )
                  {
                    spTranslateTransform.ptr_ = 0LL;
                    rgTransforms[1] = spBorderScaleTransform.ptr_;
                    *(Microsoft::WRL::ComPtr<IDCompositionVisual2> *)&rgFinalScaleValue[0] = (Microsoft::WRL::ComPtr<IDCompositionVisual2>)spThumbnailBackgroundVisual.ptr_;
                    v15 = this->_spWindow.ptr_;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTranslateTransform);
                    ColorVisual = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompositionTransform **, __int64, Microsoft::WRL::ComPtr<IDCompositionTranslateTransform> *))v15->GetBorderData)(
                                    v15,
                                    &rgTransforms[1],
                                    2LL,
                                    &spTranslateTransform);
                    if ( ColorVisual >= 0 )
                      ColorVisual = ((__int64 (__fastcall *)(IDCompositionTransform *, IDCompositionTranslateTransform *))v7->__vftable[2].AddRef)(
                                      v7,
                                      spTranslateTransform.ptr_);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTranslateTransform);
                  }
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThumbnailBackgroundVisual);
            if ( ColorVisual < 0 )
              goto LABEL_36;
            v16 = this->_spWindow.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spCenterTransform);
            ColorVisual = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, Microsoft::WRL::ComPtr<IDCompositionTranslateTransform> *))v16->CreateDesktopThumbnail)(
                            v16,
                            &this->_spCenterTransform);
            if ( ColorVisual >= 0 )
            {
              ColorVisual = CDCompAbstractThumbnail::_SetBorderBackgroundScale((CDCompAbstractThumbnail *)((char *)this - 24));
              if ( ColorVisual >= 0 )
              {
                rgTransforms[1] = spBorderScaleTransform.ptr_;
                rgFinalScaleValue[0] = *(long double *)&this->_spCenterTransform.ptr_;
                spTranslateTransform.ptr_ = 0LL;
                v17 = this->_spWindow.ptr_;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTranslateTransform);
                ColorVisual = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompositionTransform **, __int64, Microsoft::WRL::ComPtr<IDCompositionTranslateTransform> *))v17->GetBorderData)(
                                v17,
                                &rgTransforms[1],
                                2LL,
                                &spTranslateTransform);
                if ( ColorVisual >= 0 )
                  ColorVisual = v8->SetTransform(v8, spTranslateTransform.ptr_);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTranslateTransform);
                if ( ColorVisual < 0 )
                  goto LABEL_36;
                ColorVisual = (*(__int64 (__fastcall **)(_QWORD, IDCompositionVisual2 *, _QWORD, IUIAnimationVariableOffset *))(**(_QWORD **)&this[-1]._opacity + 128LL))(
                                *(_QWORD *)&this[-1]._opacity,
                                p_spThumbnailVisual->ptr_,
                                0LL,
                                this->_spSecondaryScaleOffset.ptr_);
              }
            }
          }
        }
      }
      if ( ColorVisual >= 0 )
      {
LABEL_41:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBorderScaleTransform);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBorderVisual);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)rgTransforms);
        v2 = mode;
        goto LABEL_48;
      }
LABEL_36:
      CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)((char *)this - 24));
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spThumbnailVisual);
      v18 = this->_spWAM.ptr_;
      if ( v18 )
      {
        this->_spWAM.ptr_ = 0LL;
        v18->Release(v18);
      }
      v19 = this->_spThumbnailBackgroundScaleTransform.ptr_;
      if ( v19 )
      {
        this->_spThumbnailBackgroundScaleTransform.ptr_ = 0LL;
        v19->Release(v19);
      }
      *(_DWORD *)&this->gap28 = 0;
      goto LABEL_41;
    }
LABEL_49:
    *(_DWORD *)&this->gap28 = v2;
    return (unsigned int)ColorVisual;
  }
  v20 = &this->_spThumbnailVisual;
  if ( !this->_spThumbnailVisual.ptr_ )
    goto LABEL_49;
  ColorVisual = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this[-1]._opacity + 136LL))(*(_QWORD *)&this[-1]._opacity);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v20);
  v21 = this->_spWAM.ptr_;
  if ( v21 )
  {
    this->_spWAM.ptr_ = 0LL;
    v21->Release(v21);
  }
  v22 = this->_spThumbnailBackgroundScaleTransform.ptr_;
  if ( v22 )
  {
    this->_spThumbnailBackgroundScaleTransform.ptr_ = 0LL;
    v22->Release(v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spCenterTransform);
  LODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>::IDCompThumbnailChild::IUnknown::__vftable) = 0;
LABEL_48:
  if ( ColorVisual >= 0 )
    goto LABEL_49;
  return (unsigned int)ColorVisual;
}
