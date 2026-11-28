/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x180093F4C
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180093D00 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180095E70 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180099BA0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EE500 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801F0294 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 * Callees:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800968A8 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CDCompAbstractThumbnail::_AddTransition(
        CDCompAbstractThumbnail *this,
        __int64 animation,
        __int64 pvlTransformType,
        IUIAnimationStoryboard2 *pStoryboard,
        IUIAnimationVariable2 *pVariable,
        long double *pValues,
        unsigned int cDimension)
{
  unsigned int dwStartTime; // ebx
  unsigned int dwDurationTime; // edi
  TA_TIMINGFUNCTION *pTimingData; // [rsp+50h] [rbp-18h] BYREF
  TA_TRANSFORM *pTransformData; // [rsp+70h] [rbp+8h] BYREF

  pTransformData = 0LL;
  pTimingData = 0LL;
  dwStartTime = 0;
  dwDurationTime = 0;
  if ( this->_spDeviceManager.ptr_->GetAnimationData(
         this->_spDeviceManager.ptr_,
         (DCompThumbnailAnimation)animation,
         (TA_TRANSFORM_TYPE)pvlTransformType,
         &pTransformData,
         &pTimingData) >= 0 )
  {
    dwStartTime = pTransformData->dwStartTime;
    dwDurationTime = pTransformData->dwDurationTime;
  }
  return CDCompAbstractThumbnail::_AddTransition(
           this,
           dwStartTime,
           dwDurationTime,
           pTimingData,
           pStoryboard,
           pVariable,
           pValues,
           cDimension,
           0);
}
