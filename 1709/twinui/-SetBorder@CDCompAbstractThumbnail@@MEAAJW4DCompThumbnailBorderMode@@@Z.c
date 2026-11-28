/*
 * XREFs of ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x18022D130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1800C64F4 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1800C7E44 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18015E768 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x18022AC34 (CDCompAbstractThumbnail--_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18022F2B0 (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x18022F2F8 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetBorder(CDCompAbstractThumbnail *this, DCompThumbnailBorderMode mode)
{
  DCompThumbnailBorderMode v2; // edi
  int inited; // esi
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spThumbnailVisual; // r15
  IDCompositionScaleTransform *ptr; // rcx
  ISwitchThumbnailFactory *v7; // rbx
  IDCompositionVisual2 *v8; // rbx
  int ColorVisual; // eax
  IDCompositionVisual2 *v10; // rdi
  int v11; // eax
  ISwitchThumbnailFactory *v12; // rsi
  ISwitchThumbnailFactory *v13; // rsi
  __int64 v14; // rdx
  IUIAnimationVariable2 **v15; // r8
  IUIAnimationVariable2 **v16; // r8
  int v17; // eax
  __m128i v18; // xmm0
  long double v19; // xmm1_8
  IDCompositionScaleTransform *v20; // rcx
  IUIAnimationManager2 *v21; // rcx
  ISwitchThumbnailFactory *v22; // rsi
  ISwitchThumbnailFactory *v23; // rbx
  ISwitchThumbnailFactory *v24; // rbx
  IUIAnimationManager2 *v25; // rcx
  IDCompositionScaleTransform *v26; // rcx
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *v27; // rbx
  IUIAnimationManager2 *v28; // rcx
  IDCompositionScaleTransform *v29; // rcx
  Microsoft::WRL::ComPtr<IDCompositionTranslateTransform> spTranslateTransform; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionScaleTransform> spBorderScaleTransform; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual2> spThumbnailBackgroundVisual; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual2> spBorderVisual; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionTransform> spThumbnailBackgroundTransform; // [rsp+50h] [rbp-19h] BYREF
  long double rgFinalScaleValue[2]; // [rsp+58h] [rbp-11h] BYREF
  long double rgScaleValues[2]; // [rsp+68h] [rbp-1h] BYREF
  IDCompositionTransform *rgTransforms[2]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int8 bBorderOpacity; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int clrBorder; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = mode;
  inited = 0;
  if ( mode )
  {
    p_spThumbnailVisual = &this->_spThumbnailVisual;
    if ( !this->_spThumbnailVisual.ptr_ )
    {
      ptr = this->_outerFrame.m_verticalEdgeScale.ptr_;
      clrBorder = 0;
      bBorderOpacity = 0;
      ((void (__fastcall *)(IDCompositionScaleTransform *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild> *, unsigned int *, unsigned __int8 *))ptr->__vftable[1].SetScaleX)(
        ptr,
        &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>,
        &clrBorder,
        &bBorderOpacity);
      v7 = this->_spWindow.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spThumbnailVisual);
      inited = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, Microsoft::WRL::ComPtr<IDCompositionVisual2> *))v7->WaitForCommitCompletion)(
                 v7,
                 p_spThumbnailVisual);
      if ( inited >= 0 )
        inited = CDCompAbstractThumbnail::_SetBorderVisualOffset(
                   (CDCompAbstractThumbnail *)((char *)this - 24),
                   p_spThumbnailVisual->ptr_);
      v8 = 0LL;
      spBorderVisual.ptr_ = 0LL;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBorderVisual);
        ColorVisual = CDCompAbstractThumbnail::_CreateColorVisual(
                        (CDCompAbstractThumbnail *)((char *)this - 24),
                        clrBorder,
                        bBorderOpacity,
                        &spBorderVisual.ptr_);
        v8 = spBorderVisual.ptr_;
        inited = ColorVisual;
        if ( ColorVisual >= 0 )
          inited = p_spThumbnailVisual->ptr_->AddVisual(p_spThumbnailVisual->ptr_, spBorderVisual.ptr_, 0, 0LL);
      }
      spThumbnailBackgroundVisual.ptr_ = 0LL;
      v10 = 0LL;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThumbnailBackgroundVisual);
        v11 = CDCompAbstractThumbnail::_CreateColorVisual(
                (CDCompAbstractThumbnail *)((char *)this - 24),
                0,
                0xFFu,
                &spThumbnailBackgroundVisual.ptr_);
        v10 = spThumbnailBackgroundVisual.ptr_;
        inited = v11;
        if ( v11 >= 0 )
          inited = p_spThumbnailVisual->ptr_->AddVisual(
                     p_spThumbnailVisual->ptr_,
                     spThumbnailBackgroundVisual.ptr_,
                     0,
                     0LL);
      }
      spTranslateTransform.ptr_ = 0LL;
      if ( inited < 0 )
        goto LABEL_35;
      v12 = this->_spWindow.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTranslateTransform);
      inited = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, Microsoft::WRL::ComPtr<IDCompositionTranslateTransform> *))v12->CreateDesktopThumbnail)(
                 v12,
                 &spTranslateTransform);
      if ( inited < 0 )
        goto LABEL_35;
      inited = ((__int64 (__fastcall *)(IDCompositionTranslateTransform *))spTranslateTransform.ptr_->SetOffsetX)(spTranslateTransform.ptr_);
      if ( inited < 0 )
        goto LABEL_35;
      inited = ((__int64 (__fastcall *)(IDCompositionTranslateTransform *))spTranslateTransform.ptr_->SetOffsetY)(spTranslateTransform.ptr_);
      if ( inited < 0 )
        goto LABEL_35;
      v13 = this->_spWindow.ptr_;
      spBorderScaleTransform.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBorderScaleTransform);
      inited = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, Microsoft::WRL::ComPtr<IDCompositionScaleTransform> *))v13->CreateVirtualDesktopThumbnail)(
                 v13,
                 &spBorderScaleTransform);
      if ( inited >= 0 )
      {
        inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables(
                   (CDCompAbstractThumbnail *)((char *)this - 24),
                   v14,
                   v15);
        if ( inited >= 0 )
        {
          inited = ((__int64 (__fastcall *)(IDCompositionDesktopDevice *, long double *, __int64))this->_spDevice.ptr_->CreateVirtualSurface)(
                     this->_spDevice.ptr_,
                     rgFinalScaleValue,
                     2LL);
          if ( inited >= 0 )
          {
            v17 = 2
                * LODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>::IDCompThumbnailChild::IUnknown::__vftable);
            v18 = _mm_cvtsi32_si128((unsigned int)this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable);
            spThumbnailBackgroundTransform.ptr_ = spBorderScaleTransform.ptr_;
            v19 = (double)v17 / rgFinalScaleValue[0] + _mm_cvtepi32_pd(v18).m128d_f64[0];
            *(double *)v18.m128i_i64 = (double)SHIDWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable);
            rgScaleValues[0] = v19;
            rgScaleValues[1] = (double)v17 / rgFinalScaleValue[1] + *(double *)v18.m128i_i64;
            if ( spBorderScaleTransform.ptr_ )
              spBorderScaleTransform.ptr_->AddRef(spBorderScaleTransform.ptr_);
            v20 = this->_spThumbnailBackgroundScaleTransform.ptr_;
            if ( v20 )
            {
              this->_spThumbnailBackgroundScaleTransform.ptr_ = 0LL;
              v20->Release(v20);
            }
            v21 = this->_spWAM.ptr_;
            if ( v21 )
            {
              this->_spWAM.ptr_ = 0LL;
              v21->Release(v21);
            }
            inited = CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___(
                       this[-1]._scale,
                       (__int64)rgScaleValues,
                       v16,
                       (IUIAnimationVariableOffset **)&this->_spWAM,
                       (CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6>)&this->_spThumbnailBackgroundScaleTransform,
                       (CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6> *)&spThumbnailBackgroundTransform);
            if ( inited >= 0 )
            {
              v22 = this->_spWindow.ptr_;
              rgTransforms[0] = spTranslateTransform.ptr_;
              rgTransforms[1] = spBorderScaleTransform.ptr_;
              spThumbnailBackgroundTransform.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailBackgroundTransform);
              inited = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompositionTransform **, __int64, Microsoft::WRL::ComPtr<IDCompositionTransform> *))v22->GetBorderData)(
                         v22,
                         rgTransforms,
                         2LL,
                         &spThumbnailBackgroundTransform);
              if ( inited >= 0 )
                inited = v8->SetTransform(v8, spThumbnailBackgroundTransform.ptr_);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailBackgroundTransform);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBorderScaleTransform);
      if ( inited < 0 )
        goto LABEL_35;
      v23 = this->_spWindow.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCenterTransform);
      inited = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, Microsoft::WRL::ComPtr<IDCompositionTranslateTransform> *))v23->CreateVirtualDesktopThumbnail)(
                 v23,
                 &this->_spCenterTransform);
      if ( inited < 0 )
        goto LABEL_35;
      inited = CDCompAbstractThumbnail::_SetBorderBackgroundScale((CDCompAbstractThumbnail *)((char *)this - 24));
      if ( inited < 0 )
        goto LABEL_35;
      v24 = this->_spWindow.ptr_;
      rgTransforms[0] = spTranslateTransform.ptr_;
      rgTransforms[1] = this->_spCenterTransform.ptr_;
      spThumbnailBackgroundTransform.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailBackgroundTransform);
      inited = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompositionTransform **, __int64, Microsoft::WRL::ComPtr<IDCompositionTransform> *))v24->GetBorderData)(
                 v24,
                 rgTransforms,
                 2LL,
                 &spThumbnailBackgroundTransform);
      if ( inited >= 0 )
        inited = v10->SetTransform(v10, spThumbnailBackgroundTransform.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailBackgroundTransform);
      if ( inited < 0
        || (inited = (*(__int64 (__fastcall **)(_QWORD, IDCompositionVisual2 *, _QWORD, IUIAnimationVariableOffset *))(**(_QWORD **)&this[-1]._opacity + 128LL))(
                       *(_QWORD *)&this[-1]._opacity,
                       p_spThumbnailVisual->ptr_,
                       0LL,
                       this->_spSecondaryScaleOffset.ptr_),
            inited < 0) )
      {
LABEL_35:
        CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)((char *)this - 24));
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spThumbnailVisual);
        v25 = this->_spWAM.ptr_;
        if ( v25 )
        {
          this->_spWAM.ptr_ = 0LL;
          v25->Release(v25);
        }
        v26 = this->_spThumbnailBackgroundScaleTransform.ptr_;
        if ( v26 )
        {
          this->_spThumbnailBackgroundScaleTransform.ptr_ = 0LL;
          v26->Release(v26);
        }
        *(_DWORD *)&this->gap28 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTranslateTransform);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThumbnailBackgroundVisual);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBorderVisual);
      v2 = mode;
      goto LABEL_47;
    }
LABEL_48:
    *(_DWORD *)&this->gap28 = v2;
    return (unsigned int)inited;
  }
  v27 = &this->_spThumbnailVisual;
  if ( !this->_spThumbnailVisual.ptr_ )
    goto LABEL_48;
  inited = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this[-1]._opacity + 136LL))(*(_QWORD *)&this[-1]._opacity);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v27);
  v28 = this->_spWAM.ptr_;
  if ( v28 )
  {
    this->_spWAM.ptr_ = 0LL;
    v28->Release(v28);
  }
  v29 = this->_spThumbnailBackgroundScaleTransform.ptr_;
  if ( v29 )
  {
    this->_spThumbnailBackgroundScaleTransform.ptr_ = 0LL;
    v29->Release(v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCenterTransform);
  LODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>::IDCompThumbnailChild::IUnknown::__vftable) = 0;
LABEL_47:
  if ( inited >= 0 )
    goto LABEL_48;
  return (unsigned int)inited;
}
