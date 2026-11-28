/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800968A8
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x180093F4C (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180095E70 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x1801EEF0C (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EFB64 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVariable2@@PEAUIUIAnimationStoryboard2@@PEAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x18009802C (-_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVari.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x180099AF0 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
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
  double v10; // xmm8_8
  bool v11; // zf
  ISwitchThumbnailDeviceManager_vtbl *v12; // rax
  int v13; // ebx
  bool v14; // di
  unsigned int v15; // edx
  double *v16; // rax
  unsigned int v17; // r8d
  double *v18; // rcx
  IUIAnimationTransitionLibrary2 *ptr; // rbx
  char spExtraDataUnknown; // [rsp+58h] [rbp-71h]
  Microsoft::WRL::ComPtr<IStoryboardExtraData> spExtraData; // [rsp+60h] [rbp-69h] BYREF
  __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *keyFrame; // [rsp+68h] [rbp-61h] BYREF
  __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *v24; // [rsp+70h] [rbp-59h] BYREF
  TA_TIMINGFUNCTION *v25; // [rsp+78h] [rbp-51h]
  long double pCurrentValues[5]; // [rsp+80h] [rbp-49h] BYREF

  pCurrentValues[0] = NAN;
  v25 = pPVLTimingFunction;
  LODWORD(spExtraData.ptr_) = uDuration;
  LODWORD(keyFrame) = uStartTime;
  v10 = DOUBLE_1_0;
  spExtraDataUnknown = 0;
  v11 = !this->_spDeviceManager.ptr_->AnimationsEnabled(this->_spDeviceManager.ptr_);
  v12 = this->_spDeviceManager.ptr_->__vftable;
  if ( v11 )
  {
    if ( ((unsigned int (*)(void))v12->GetAnimationsOffBehavior)() )
    {
      spExtraDataUnknown = 1;
    }
    else
    {
      LODWORD(keyFrame) = 0;
      LODWORD(spExtraData.ptr_) = 0;
    }
  }
  else if ( ((unsigned __int8 (*)(void))v12->ShouldSlowAnimations)() )
  {
    v10 = DOUBLE_10_0;
  }
  v13 = pVariable->GetVectorValue(pVariable, &pCurrentValues[1], cDimension);
  v14 = fForceAddTransition;
  if ( v13 >= 0 )
  {
    if ( !fForceAddTransition )
    {
      v15 = 0;
      if ( cDimension )
      {
        v16 = &pCurrentValues[1];
        while ( !v14 )
        {
          v14 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v16
                                                              + (char *)pValues
                                                              - (char *)&pCurrentValues[1]) - *v16) & _xmm) > 0.0001;
          ++v15;
          ++v16;
          if ( v15 >= cDimension )
            goto LABEL_10;
        }
      }
      else
      {
LABEL_10:
        if ( !v14 )
        {
          v13 = pVariable->GetFinalVectorValue(pVariable, &pCurrentValues[1], cDimension);
          if ( v13 < 0 )
            return (unsigned int)v13;
          v17 = 0;
          if ( !cDimension )
            return (unsigned int)v13;
          v18 = &pCurrentValues[1];
          while ( !v14 )
          {
            v14 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v18
                                                                + (char *)pValues
                                                                - (char *)&pCurrentValues[1]) - *v18) & _xmm) > 0.0001;
            ++v17;
            ++v18;
            if ( v17 >= cDimension )
            {
              if ( v14 )
                break;
              return (unsigned int)v13;
            }
          }
        }
      }
    }
    v13 = ((__int64 (__fastcall *)(IUIAnimationStoryboard2 *, __int64, IUIAnimationStoryboard2_vtbl *, __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 **))pStoryboard->AddKeyframeAtOffset)(
            pStoryboard,
            -1LL,
            pStoryboard->__vftable,
            &v24);
    if ( v13 >= 0 )
    {
      if ( LODWORD(spExtraData.ptr_) && v25 && v25->eTimingFunctionType == TTFT_CUBIC_BEZIER )
      {
        if ( spExtraDataUnknown )
        {
          v13 = CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                  this,
                  (int)((double)SLODWORD(spExtraData.ptr_) * v10 * 0.001),
                  pValues,
                  cDimension,
                  pVariable,
                  pStoryboard,
                  v24);
        }
        else
        {
          spExtraData.ptr_ = 0LL;
          ptr = this->_spTransitionLibrary.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtraData);
          v13 = ((__int64 (__fastcall *)(IUIAnimationTransitionLibrary2 *, IUIAnimationTransitionLibrary2_vtbl *, long double *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, Microsoft::WRL::ComPtr<IStoryboardExtraData> *))ptr->CreateCubicBezierLinearVectorTransition)(
                  ptr,
                  ptr->__vftable,
                  pValues,
                  cDimension,
                  *(float *)&v25[1].eTimingFunctionType,
                  *(float *)&v25[2].eTimingFunctionType,
                  *(float *)&v25[3].eTimingFunctionType,
                  *(float *)&v25[4].eTimingFunctionType,
                  &spExtraData);
          if ( v13 >= 0 )
            v13 = pStoryboard->AddTransitionAtKeyframe(
                    pStoryboard,
                    pVariable,
                    (IUIAnimationTransition2 *)spExtraData.ptr_,
                    v24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtraData);
        }
        if ( v13 >= 0 )
        {
          spExtraData.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtraData);
          v13 = pStoryboard->GetTag(pStoryboard, (IUnknown **)&spExtraData, 0LL);
          if ( v13 >= 0 )
          {
            keyFrame = 0LL;
            v13 = Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(
                    (Microsoft::WRL::ComPtr<IUnknown> *)&spExtraData,
                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStoryboardExtraData> >)&keyFrame);
            if ( v13 >= 0 )
              (*(void (__fastcall **)(__MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))(*(_QWORD *)&keyFrame->_ + 48LL))(keyFrame);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&keyFrame);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtraData);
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
                               v24);
      }
    }
  }
  return (unsigned int)v13;
}
