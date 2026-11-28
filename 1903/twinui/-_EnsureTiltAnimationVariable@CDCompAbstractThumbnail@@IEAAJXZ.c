/*
 * XREFs of ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EF5B4
 * Callers:
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EE500 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x1801EF080 (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801F0228 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_EnsureTiltAnimationVariable(CDCompAbstractThumbnail *this)
{
  int AnimationVariableFor3DRotationTransform; // edi
  IUIAnimationVariable2 *v3; // rbx
  IDCompositionDesktopDevice *ptr; // rdi
  Microsoft::WRL::ComPtr<IDCompositionRotateTransform3D> *p_spTiltTransform; // r14
  IDCompositionDesktopDevice *v6; // rbx
  IDCompositionDesktopDevice *v7; // rbx
  IUIAnimationVariable2 *v8; // rcx
  IDCompositionTransform3D *rg3DTransforms[2]; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionTransform3D> spComposite3DTransform; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationVariable2> spTiltAnimationVariable; // [rsp+88h] [rbp+38h] BYREF

  AnimationVariableFor3DRotationTransform = 0;
  if ( !this->_spRotateAnimationVariable.ptr_ )
  {
    v3 = 0LL;
    spTiltAnimationVariable.ptr_ = 0LL;
    ptr = this->_spDevice.ptr_;
    p_spTiltTransform = &this->_spTiltTransform;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spTiltTransform);
    AnimationVariableFor3DRotationTransform = ptr->CreateRotateTransform3D(ptr, &p_spTiltTransform->ptr_);
    if ( AnimationVariableFor3DRotationTransform >= 0 )
    {
      *(_OWORD *)rg3DTransforms = _xmm;
      AnimationVariableFor3DRotationTransform = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
                                                  this,
                                                  (CDCompAbstractThumbnail::AxisRotationInfo *)rg3DTransforms,
                                                  p_spTiltTransform->ptr_,
                                                  &spTiltAnimationVariable.ptr_);
      if ( AnimationVariableFor3DRotationTransform < 0 )
        goto LABEL_12;
      v6 = this->_spDevice.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spProjectionTransform);
      AnimationVariableFor3DRotationTransform = v6->CreateMatrixTransform3D(v6, &this->_spProjectionTransform.ptr_);
      if ( AnimationVariableFor3DRotationTransform < 0 )
        goto LABEL_12;
      AnimationVariableFor3DRotationTransform = CDCompAbstractThumbnail::_SetProjectionTransformMatrix(this);
      if ( AnimationVariableFor3DRotationTransform < 0 )
        goto LABEL_12;
      rg3DTransforms[0] = p_spTiltTransform->ptr_;
      rg3DTransforms[1] = this->_spProjectionTransform.ptr_;
      spComposite3DTransform.ptr_ = 0LL;
      v7 = this->_spDevice.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spComposite3DTransform);
      AnimationVariableFor3DRotationTransform = v7->CreateTransform3DGroup(
                                                  v7,
                                                  rg3DTransforms,
                                                  2u,
                                                  &spComposite3DTransform.ptr_);
      if ( AnimationVariableFor3DRotationTransform >= 0 )
        AnimationVariableFor3DRotationTransform = this->_spVisualEffect.ptr_->SetTransform3D(
                                                    this->_spVisualEffect.ptr_,
                                                    spComposite3DTransform.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spComposite3DTransform);
      if ( AnimationVariableFor3DRotationTransform < 0 )
      {
LABEL_12:
        v3 = spTiltAnimationVariable.ptr_;
      }
      else
      {
        v8 = this->_spRotateAnimationVariable.ptr_;
        if ( v8 )
        {
          this->_spRotateAnimationVariable.ptr_ = 0LL;
          v8->Release(v8);
        }
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spTiltAnimationVariable);
        v3 = spTiltAnimationVariable.ptr_;
        this->_spRotateAnimationVariable = spTiltAnimationVariable;
        AnimationVariableFor3DRotationTransform = 0;
      }
    }
    if ( v3 )
      v3->Release(v3);
  }
  return (unsigned int)AnimationVariableFor3DRotationTransform;
}
