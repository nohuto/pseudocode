/*
 * XREFs of ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x1801EF080
 * Callers:
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EF5B4 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EFB64 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___ @ 0x1801EA810 (CDCompAbstractThumbnail--_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
        CDCompAbstractThumbnail *this,
        CDCompAbstractThumbnail::AxisRotationInfo *initialRotationInfo,
        IDCompositionRotateTransform3D *pRotateTransform,
        IUIAnimationVariable2 **ppRotationAnimation)
{
  IUIAnimationVariable2 **v8; // r8
  int v9; // ebx
  IUIAnimationVariable2 *ptr; // rcx
  ISwitchThumbnailDeviceManager *v12; // [rsp+20h] [rbp-60h]
  Microsoft::WRL::ComPtr<IUIAnimationVariable2> spRotationAnimation; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v14; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionRotateTransform3D> spRotateTransform; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h]
  long double initialValues[4]; // [rsp+50h] [rbp-30h] BYREF

  v16 = -2LL;
  *ppRotationAnimation = 0LL;
  spRotationAnimation.ptr_ = 0LL;
  spRotateTransform.ptr_ = pRotateTransform;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spRotateTransform);
  initialValues[0] = initialRotationInfo->axisX;
  initialValues[1] = initialRotationInfo->axisY;
  initialValues[2] = initialRotationInfo->axisZ;
  initialValues[3] = initialRotationInfo->angle;
  v14.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pRotateTransform;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
  v9 = CDCompAbstractThumbnail::_InitializeVariable__lambda_466f052378d1758faf07b0052541d127___(
         (long double *)this,
         (__int64)initialValues,
         v8,
         (IUIAnimationVariableOffset **)&spRotationAnimation,
         v12,
         (CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform::__l2::<lambda_466f052378d1758faf07b0052541d127> *)&v14);
  if ( v9 >= 0 )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spRotationAnimation);
    *ppRotationAnimation = spRotationAnimation.ptr_;
    v9 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRotateTransform);
  ptr = spRotationAnimation.ptr_;
  if ( spRotationAnimation.ptr_ )
  {
    spRotationAnimation.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)v9;
}
