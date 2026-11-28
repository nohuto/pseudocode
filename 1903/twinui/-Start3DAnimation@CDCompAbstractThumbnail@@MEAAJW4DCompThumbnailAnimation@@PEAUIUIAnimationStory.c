/*
 * XREFs of ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EEA00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180093C24 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180093EE0 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EFB64 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@I@Z @ 0x1801EFF08 (-_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA-AU_D3DMATRIX@@I@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDCompAbstractThumbnail::Start3DAnimation(
        CDCompAbstractThumbnail *this,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  __int64 v6; // rdx
  int OneShotAnimatedRotationTransform; // ebx
  ISwitchThumbnailFactory *ptr; // rbx
  CDCompAbstractThumbnail *v9; // rcx
  double v10; // xmm0_8
  _D3DMATRIX *ProjectionMatrix; // rax
  __int64 v12; // r11
  __int64 v13; // r10
  ISwitchThumbnailFactory *v14; // rbx
  Microsoft::WRL::ComPtr<IDCompositionTransform3D> spComposite3DTransform; // [rsp+38h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionRotateTransform3D> spRotateTransform; // [rsp+40h] [rbp-61h] BYREF
  IDCompositionTransform3D *rg3DTransforms[2]; // [rsp+48h] [rbp-59h] BYREF
  IDCompositionTransform3D *v19; // [rsp+58h] [rbp-49h]
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+60h] [rbp-41h] BYREF
  _D3DMATRIX result; // [rsp+88h] [rbp-19h] BYREF

  batch.spThis.ptr_ = (IUnknown *)-2LL;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&batch.batcher,
    (CDCompAbstractThumbnail *)((char *)this - 24));
  LOBYTE(v6) = 1;
  OneShotAnimatedRotationTransform = ((__int64 (__fastcall *)(CDCompAbstractThumbnail *, __int64))this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<CDCompThumbnailBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailParent>::IDCompThumbnailParent::IUnknown::__vftable[3].AddRef)(
                                       this,
                                       v6);
  if ( OneShotAnimatedRotationTransform >= 0 )
  {
    rg3DTransforms[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)rg3DTransforms);
    OneShotAnimatedRotationTransform = CDCompAbstractThumbnail::_MakeOneShotAnimatedRotationTransform(
                                         (CDCompAbstractThumbnail *)((char *)this - 24),
                                         animation,
                                         (IDCompositionRotateTransform3D **)rg3DTransforms,
                                         pHandler);
    if ( OneShotAnimatedRotationTransform >= 0 )
    {
      spComposite3DTransform.ptr_ = 0LL;
      ptr = this->_spWindow.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spComposite3DTransform);
      OneShotAnimatedRotationTransform = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, Microsoft::WRL::ComPtr<IDCompositionTransform3D> *))ptr->__vftable[1].Release)(
                                           ptr,
                                           &spComposite3DTransform);
      if ( OneShotAnimatedRotationTransform >= 0 )
      {
        v10 = animation == (SuppressSetErrorInfo|UseSetErrorInfo|ForceExceptions|SuppressExceptions)
            ? DOUBLE_1_5
            : DOUBLE_1_100000023841858;
        ProjectionMatrix = CDCompAbstractThumbnail::_MakeProjectionMatrix(
                             v9,
                             &result,
                             (int)(float)((float)SLODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable)
                                        * (float)v10));
        OneShotAnimatedRotationTransform = (*(__int64 (__fastcall **)(__int64, _D3DMATRIX *))(v12 + 24))(
                                             v13,
                                             ProjectionMatrix);
        if ( OneShotAnimatedRotationTransform >= 0 )
        {
          rg3DTransforms[1] = rg3DTransforms[0];
          v19 = spComposite3DTransform.ptr_;
          spRotateTransform.ptr_ = 0LL;
          v14 = this->_spWindow.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRotateTransform);
          OneShotAnimatedRotationTransform = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompositionTransform3D **, __int64, Microsoft::WRL::ComPtr<IDCompositionRotateTransform3D> *))v14->__vftable[1].BeginUpdates)(
                                               v14,
                                               &rg3DTransforms[1],
                                               2LL,
                                               &spRotateTransform);
          if ( OneShotAnimatedRotationTransform >= 0 )
            OneShotAnimatedRotationTransform = this->_spBorderVisual.ptr_->SetOffsetY(
                                                 this->_spBorderVisual.ptr_,
                                                 (IDCompositionAnimation *)spRotateTransform.ptr_);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRotateTransform);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spComposite3DTransform);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)rg3DTransforms);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&batch.batcher._spAnimationCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&batch.batcher);
  return (unsigned int)OneShotAnimatedRotationTransform;
}
