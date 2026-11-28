/*
 * XREFs of ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EFB64
 * Callers:
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EEA00 (-Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800968A8 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180097EFC (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRotationInfo@1@@Z @ 0x1801EB850 (-AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRot.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x1801EF080 (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::_MakeOneShotAnimatedRotationTransform(
        CDCompAbstractThumbnail *this,
        DCompThumbnailAnimation animation,
        IUIAnimationVariable2 **ppTransform,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  int Storyboard; // esi
  IDCompositionDesktopDevice *ptr; // rbx
  CDCompAbstractThumbnail *v10; // rcx
  float *v11; // rbx
  CDCompAbstractThumbnail *v12; // rcx
  float v13; // xmm6_4
  float v14; // xmm7_4
  float v15; // xmm8_4
  float v16; // xmm9_4
  __int64 v17; // rbx
  __int64 *v18; // rdi
  __int64 v19; // rsi
  __int64 v20; // rdx
  Microsoft::WRL::ComPtr<IUIAnimationVariable2> spRotationAnimation; // [rsp+58h] [rbp-B0h] BYREF
  CDCompAbstractThumbnail::EulerRotationInfo eulerRotation; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE initialAxisRotationInfo[24]; // [rsp+70h] [rbp-98h] OVERLAPPED BYREF
  TA_TIMINGFUNCTION *pTimingData; // [rsp+88h] [rbp-80h] BYREF
  TA_TIMINGFUNCTION *pPVLTimingFunction[2]; // [rsp+90h] [rbp-78h] BYREF
  long double finalValues[5]; // [rsp+A0h] [rbp-68h] BYREF

  pPVLTimingFunction[1] = (TA_TIMINGFUNCTION *)-2LL;
  *ppTransform = 0LL;
  *(_QWORD *)initialAxisRotationInfo = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)initialAxisRotationInfo);
  Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(
                 this,
                 (IUIAnimationStoryboard2 **)initialAxisRotationInfo,
                 animation,
                 pHandler);
  if ( Storyboard >= 0 )
  {
    spRotationAnimation.ptr_ = 0LL;
    ptr = this->_spDevice.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRotationAnimation);
    Storyboard = ptr->CreateRotateTransform3D(ptr, (IDCompositionRotateTransform3D **)&spRotationAnimation);
    if ( Storyboard >= 0 )
    {
      pTimingData = 0LL;
      pPVLTimingFunction[0] = 0LL;
      Storyboard = this->_spDeviceManager.ptr_->GetAnimationData(
                     this->_spDeviceManager.ptr_,
                     animation,
                     (TA_TRANSFORM_TYPE)260LL,
                     (TA_TRANSFORM **)&pTimingData,
                     pPVLTimingFunction);
      if ( Storyboard >= 0 )
      {
        v11 = (float *)pTimingData;
        LODWORD(eulerRotation.angleX) = (TA_TIMINGFUNCTION)pTimingData[8].eTimingFunctionType;
        LODWORD(eulerRotation.angleY) = (TA_TIMINGFUNCTION)pTimingData[9].eTimingFunctionType;
        LODWORD(eulerRotation.angleZ) = (TA_TIMINGFUNCTION)pTimingData[10].eTimingFunctionType;
        CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
          v10,
          &eulerRotation,
          (__m128 *)&initialAxisRotationInfo[8]);
        eulerRotation.angleX = v11[5];
        eulerRotation.angleY = v11[6];
        eulerRotation.angleZ = v11[7];
        CDCompAbstractThumbnail::AxisRotationFromEulerRotation(v12, &eulerRotation, (__m128 *)&finalValues[1]);
        if ( *(float *)&initialAxisRotationInfo[20] == 0.0 )
        {
          v13 = *(float *)&finalValues[1];
          *(long double *)&initialAxisRotationInfo[8] = finalValues[1];
          v14 = *((float *)&finalValues[1] + 1);
          v15 = *(float *)&finalValues[2];
          *(_QWORD *)&initialAxisRotationInfo[16] = LODWORD(finalValues[2]);
          v16 = *((float *)&finalValues[2] + 1);
        }
        else
        {
          v16 = *((float *)&finalValues[2] + 1);
          if ( *((float *)&finalValues[2] + 1) == 0.0 )
          {
            v13 = *(float *)&initialAxisRotationInfo[8];
            v14 = *(float *)&initialAxisRotationInfo[12];
            v15 = *(float *)&initialAxisRotationInfo[16];
            v16 = 0.0;
          }
          else
          {
            v15 = *(float *)&finalValues[2];
            v14 = *((float *)&finalValues[1] + 1);
            v13 = *(float *)&finalValues[1];
          }
        }
        Storyboard = ((__int64 (__fastcall *)(IUIAnimationVariable2 *))spRotationAnimation.ptr_->GetIntegerValue)(spRotationAnimation.ptr_);
        if ( Storyboard >= 0 )
        {
          Storyboard = ((__int64 (__fastcall *)(IUIAnimationVariable2 *))spRotationAnimation.ptr_->GetFinalIntegerValue)(spRotationAnimation.ptr_);
          if ( Storyboard >= 0 )
            Storyboard = ((__int64 (__fastcall *)(IUIAnimationVariable2 *))spRotationAnimation.ptr_->GetPreviousIntegerValue)(spRotationAnimation.ptr_);
        }
        v17 = 0LL;
        *(_QWORD *)&eulerRotation.angleX = 0LL;
        if ( Storyboard >= 0 )
        {
          *(_OWORD *)&finalValues[1] = *(_OWORD *)&initialAxisRotationInfo[8];
          Storyboard = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
                         this,
                         (CDCompAbstractThumbnail::AxisRotationInfo *)&finalValues[1],
                         (IDCompositionRotateTransform3D *)spRotationAnimation.ptr_,
                         (IUIAnimationVariable2 **)&eulerRotation);
          v17 = *(_QWORD *)&eulerRotation.angleX;
          if ( Storyboard >= 0 )
          {
            finalValues[1] = v13;
            finalValues[2] = v14;
            finalValues[3] = v15;
            finalValues[4] = v16;
            v18 = *(__int64 **)initialAxisRotationInfo;
            Storyboard = CDCompAbstractThumbnail::_AddTransition(
                           this,
                           pTimingData[2].eTimingFunctionType,
                           pTimingData[3].eTimingFunctionType,
                           pPVLTimingFunction[0],
                           *(IUIAnimationStoryboard2 **)initialAxisRotationInfo,
                           *(IUIAnimationVariable2 **)&eulerRotation.angleX,
                           &finalValues[1],
                           4u,
                           0);
            if ( Storyboard >= 0 )
            {
              v19 = *v18;
              this->_spDeviceManager.ptr_->GetAnimationTime(this->_spDeviceManager.ptr_);
              Storyboard = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v19 + 96))(v18, v20, 0LL);
              if ( Storyboard >= 0 )
              {
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spRotationAnimation);
                *ppTransform = spRotationAnimation.ptr_;
                Storyboard = 0;
              }
            }
          }
        }
        if ( v17 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRotationAnimation);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)initialAxisRotationInfo);
  return (unsigned int)Storyboard;
}
