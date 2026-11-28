/*
 * XREFs of ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C7FC0
 * Callers:
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x1800D1E98 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C6624 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1800C6ADC (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800C73F8 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x1800C9710 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a33e22793092___::GetOffsets @ 0x1800E1F90 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a33e22793092___.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800E6CF4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x18022F1B0 (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetClip(
        CDCompAbstractThumbnail *this,
        const tagRECT *prcClip,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  CDCompAbstractThumbnail *v4; // r15
  __int64 v9; // rdi
  int Storyboard; // esi
  float *ptr; // rcx
  HRESULT (__fastcall *v12)(float *, int); // rax
  int Offsets; // eax
  float top; // xmm1_4
  float v15; // xmm2_4
  long double v16; // xmm0_8
  __m128i v17; // xmm1
  IUIAnimationStoryboard2 *v18; // rbx
  IDCompositionScaleTransform *v19; // rcx
  void (*SetCenterX)(void); // rax
  __int64 v21; // rdx
  HRESULT v23; // eax
  signed __int64 v24; // rbx
  IUIAnimationVariable2 *pVariable; // [rsp+20h] [rbp-69h]
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+40h] [rbp-49h] BYREF
  int rgFinalClipValues[4]; // [rsp+58h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+68h] [rbp-21h] BYREF
  long double rgClipValues[4]; // [rsp+78h] [rbp-11h] BYREF

  v4 = (CDCompAbstractThumbnail *)((char *)this - 24);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&batch, (CDCompAbstractThumbnail *)((char *)this - 24));
  v9 = 0LL;
  Storyboard = 0;
  if ( !prcClip )
  {
    if ( !this->_spCenteredVisual.ptr_ )
      goto LABEL_13;
    v23 = CDCompAbstractThumbnail::_RemoveClip(v4);
LABEL_22:
    Storyboard = v23;
    goto LABEL_13;
  }
  if ( !this->_spCenteredVisual.ptr_ )
  {
    Storyboard = CDCompAbstractThumbnail::_InitializeClip(v4);
    animation = None;
    if ( Storyboard < 0 )
      goto LABEL_13;
  }
  if ( animation == 5 )
  {
    Storyboard = this->_spBorderScaleAnimationVariable.ptr_->GetFinalIntegerVectorValue(
                   this->_spBorderScaleAnimationVariable.ptr_,
                   rgFinalClipValues,
                   4u);
    if ( Storyboard < 0 )
      goto LABEL_13;
    v24 = (char *)prcClip - (char *)rgFinalClipValues;
    do
    {
      *(float *)((char *)&spStoryboard.ptr_ + v9 * 4) = (float)(*(int *)((char *)&rgFinalClipValues[v9] + v24)
                                                              - rgFinalClipValues[v9]);
      ++v9;
    }
    while ( v9 < 4 );
    v23 = this->_spSecondaryOffset.ptr_->SetOffsets(
            this->_spSecondaryOffset.ptr_,
            this->_spBorderScaleAnimationVariable.ptr_,
            (float *)&spStoryboard,
            4);
    goto LABEL_22;
  }
  ptr = (float *)this->_spSecondaryOffset.ptr_;
  v12 = *(HRESULT (__fastcall **)(float *, int))(*(_QWORD *)ptr + 32LL);
  if ( v12 == CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a33e22793092___::GetOffsets )
    Offsets = CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a33e22793092___::GetOffsets(
                ptr,
                (int)rgFinalClipValues);
  else
    Offsets = ((__int64 (__fastcall *)(float *, int *, __int64))v12)(ptr, rgFinalClipValues, 4LL);
  Storyboard = Offsets;
  if ( Offsets >= 0 )
  {
    spStoryboard.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v4, &spStoryboard.ptr_, animation, pHandler);
    if ( Storyboard >= 0 )
    {
      pVariable = this->_spBorderScaleAnimationVariable.ptr_;
      top = (float)prcClip->top;
      v15 = (float)prcClip->right - *(float *)&rgFinalClipValues[2];
      rgClipValues[0] = (float)((float)prcClip->left - *(float *)rgFinalClipValues);
      v16 = (float)(top - *(float *)&rgFinalClipValues[1]);
      v17 = _mm_cvtsi32_si128(prcClip->bottom);
      v18 = spStoryboard.ptr_;
      rgClipValues[1] = v16;
      rgClipValues[2] = v15;
      rgClipValues[3] = (float)(_mm_cvtepi32_ps(v17).m128_f32[0] - *(float *)&rgFinalClipValues[3]);
      Storyboard = CDCompAbstractThumbnail::_AddTransition(
                     v4,
                     (unsigned int)animation,
                     0LL,
                     spStoryboard.ptr_,
                     pVariable,
                     rgClipValues,
                     4u);
      if ( Storyboard >= 0 )
      {
        v19 = this->_outerFrame.m_horizontalEdgeScale.ptr_;
        SetCenterX = (void (*)(void))v19->SetCenterX;
        if ( (char *)SetCenterX == (char *)CSwitchThumbnailDeviceManager::GetAnimationTime )
          CSwitchThumbnailDeviceManager::GetAnimationTime((CSwitchThumbnailDeviceManager *)v19);
        else
          SetCenterX();
        Storyboard = ((__int64 (__fastcall *)(IUIAnimationStoryboard2 *, __int64, _QWORD))v18->Schedule)(v18, v21, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
  }
LABEL_13:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch.batcher);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&batch.spThis);
  return (unsigned int)Storyboard;
}
