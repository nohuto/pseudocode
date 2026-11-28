/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800C6898
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800C73F8 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x18022E188 (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18022ED9C (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AnimationsEnabled@CSwitchThumbnailDeviceManager@@UEAA_NXZ @ 0x1800613D0 (-AnimationsEnabled@CSwitchThumbnailDeviceManager@@UEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVariable2@@PEAUIUIAnimationStoryboard2@@PEAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x1800C6770 (-_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVari.c)
 *     ?ShouldSlowAnimations@CSwitchThumbnailDeviceManager@@UEAA_NXZ @ 0x1800C96F0 (-ShouldSlowAnimations@CSwitchThumbnailDeviceManager@@UEAA_NXZ.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E29EC (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E2A3C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_AddTransition(
        CDCompAbstractThumbnail *this,
        unsigned int uStartTime,
        unsigned int uDuration,
        TA_TIMINGFUNCTION *pPVLTimingFunction,
        IUIAnimationStoryboard2 *pStoryboard,
        IUIAnimationVariable2 *pVariable,
        long double *pValues,
        unsigned int cDimension,
        bool fForceAddTransition)
{
  CSwitchThumbnailDeviceManager *ptr; // rcx
  double v11; // xmm8_8
  CSwitchThumbnailDeviceManager_vtbl *v12; // rax
  __int64 (*v13)(void); // rax
  char v14; // al
  CSwitchThumbnailDeviceManager *v15; // rcx
  bool v16; // zf
  CSwitchThumbnailDeviceManager_vtbl *v17; // rax
  __int64 (*vecDelDtor)(void); // rax
  char ShouldSlowAnimations; // al
  bool v20; // di
  int v21; // ebx
  unsigned int v22; // edx
  double *v23; // rax
  unsigned int v24; // r8d
  double *v25; // rcx
  IUIAnimationTransitionLibrary2 *v27; // rbx
  char spExtraDataUnknown; // [rsp+58h] [rbp-61h]
  Microsoft::WRL::ComPtr<IStoryboardExtraData> spExtraData; // [rsp+60h] [rbp-59h] BYREF
  __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *keyFrame; // [rsp+68h] [rbp-51h] BYREF
  __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *v31; // [rsp+70h] [rbp-49h] BYREF
  long double pCurrentValues[5]; // [rsp+78h] [rbp-41h] BYREF

  ptr = (CSwitchThumbnailDeviceManager *)this->_spDeviceManager.ptr_;
  v11 = DOUBLE_1_0;
  v12 = ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable;
  LODWORD(keyFrame) = uStartTime;
  *(_QWORD *)&pCurrentValues[0] = pPVLTimingFunction;
  LODWORD(spExtraData.ptr_) = uDuration;
  v13 = *(__int64 (**)(void))&v12[1].gap28[16];
  spExtraDataUnknown = 0;
  if ( (char *)v13 == (char *)CSwitchThumbnailDeviceManager::AnimationsEnabled )
    v14 = CSwitchThumbnailDeviceManager::AnimationsEnabled(ptr);
  else
    v14 = v13();
  v15 = (CSwitchThumbnailDeviceManager *)this->_spDeviceManager.ptr_;
  v16 = v14 == 0;
  v17 = v15->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable;
  if ( v16 )
  {
    if ( ((unsigned int (*)(void))v17[2].AddRef)() )
    {
      spExtraDataUnknown = 1;
    }
    else
    {
      LODWORD(keyFrame) = 0;
      LODWORD(spExtraData.ptr_) = 0;
    }
  }
  else
  {
    vecDelDtor = (__int64 (*)(void))v17[1].__vecDelDtor;
    if ( (char *)vecDelDtor == (char *)CSwitchThumbnailDeviceManager::ShouldSlowAnimations )
      ShouldSlowAnimations = CSwitchThumbnailDeviceManager::ShouldSlowAnimations(v15);
    else
      ShouldSlowAnimations = vecDelDtor();
    if ( ShouldSlowAnimations )
      v11 = DOUBLE_10_0;
  }
  v20 = fForceAddTransition;
  v21 = pVariable->GetVectorValue(pVariable, &pCurrentValues[1], cDimension);
  if ( v21 >= 0 )
  {
    if ( !fForceAddTransition )
    {
      v22 = 0;
      if ( cDimension )
      {
        v23 = &pCurrentValues[1];
        while ( !v20 )
        {
          v20 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v23
                                                              + (char *)pValues
                                                              - (char *)&pCurrentValues[1]) - *v23) & _xmm) > 0.0001;
          ++v22;
          ++v23;
          if ( v22 >= cDimension )
            goto LABEL_14;
        }
      }
      else
      {
LABEL_14:
        if ( !v20 )
        {
          v21 = pVariable->GetFinalVectorValue(pVariable, &pCurrentValues[1], cDimension);
          if ( v21 < 0 )
            return (unsigned int)v21;
          v24 = 0;
          if ( !cDimension )
            return (unsigned int)v21;
          v25 = &pCurrentValues[1];
          while ( !v20 )
          {
            v20 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v25
                                                                + (char *)pValues
                                                                - (char *)&pCurrentValues[1]) - *v25) & _xmm) > 0.0001;
            ++v24;
            ++v25;
            if ( v24 >= cDimension )
            {
              if ( v20 )
                break;
              return (unsigned int)v21;
            }
          }
        }
      }
    }
    v21 = ((__int64 (__fastcall *)(IUIAnimationStoryboard2 *, __int64, IUIAnimationStoryboard2_vtbl *, __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 **))pStoryboard->AddKeyframeAtOffset)(
            pStoryboard,
            -1LL,
            pStoryboard->__vftable,
            &v31);
    if ( v21 >= 0 )
    {
      if ( LODWORD(spExtraData.ptr_) && *(_QWORD *)&pCurrentValues[0] && **(_DWORD **)&pCurrentValues[0] == 1 )
      {
        if ( spExtraDataUnknown )
        {
          v21 = CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                  this,
                  (int)((double)SLODWORD(spExtraData.ptr_) * v11 * 0.001),
                  pValues,
                  cDimension,
                  pVariable,
                  pStoryboard,
                  v31);
        }
        else
        {
          spExtraData.ptr_ = 0LL;
          v27 = this->_spTransitionLibrary.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExtraData);
          v21 = ((__int64 (__fastcall *)(IUIAnimationTransitionLibrary2 *, IUIAnimationTransitionLibrary2_vtbl *, long double *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, Microsoft::WRL::ComPtr<IStoryboardExtraData> *))v27->CreateCubicBezierLinearVectorTransition)(
                  v27,
                  v27->__vftable,
                  pValues,
                  cDimension,
                  *(float *)(*(_QWORD *)&pCurrentValues[0] + 4LL),
                  *(float *)(*(_QWORD *)&pCurrentValues[0] + 8LL),
                  *(float *)(*(_QWORD *)&pCurrentValues[0] + 12LL),
                  *(float *)(*(_QWORD *)&pCurrentValues[0] + 16LL),
                  &spExtraData);
          if ( v21 >= 0 )
            v21 = pStoryboard->AddTransitionAtKeyframe(
                    pStoryboard,
                    pVariable,
                    (IUIAnimationTransition2 *)spExtraData.ptr_,
                    v31);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExtraData);
        }
        if ( v21 >= 0 )
        {
          spExtraData.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spExtraData);
          v21 = pStoryboard->GetTag(pStoryboard, (IUnknown **)&spExtraData, 0LL);
          if ( v21 >= 0 )
          {
            keyFrame = 0LL;
            v21 = Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(
                    (Microsoft::WRL::ComPtr<IUnknown> *)&spExtraData,
                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStoryboardExtraData> >)&keyFrame);
            if ( v21 >= 0 )
              (*(void (__fastcall **)(__MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))(*(_QWORD *)&keyFrame->_ + 48LL))(keyFrame);
            Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease((Microsoft::WRL::ComPtr<IStoryboardExtraData> *)&keyFrame);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spExtraData);
        }
      }
      else
      {
        return (unsigned int)CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                               this,
                               0,
                               pValues,
                               cDimension,
                               pVariable,
                               pStoryboard,
                               v31);
      }
    }
  }
  return (unsigned int)v21;
}
