/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800C73F8
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C7FC0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C81A0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x18015E628 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18022D8C0 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 * Callees:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800C6898 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     ?GetAnimationData@CSwitchThumbnailDeviceManager@@UEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAPEAUTA_TRANSFORM@@PEAPEAUTA_TIMINGFUNCTION@@@Z @ 0x1800C9790 (-GetAnimationData@CSwitchThumbnailDeviceManager@@UEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_AddTransition(
        CDCompAbstractThumbnail *this,
        __int64 animation,
        __int64 pvlTransformType,
        IUIAnimationStoryboard2 *pStoryboard,
        IUIAnimationVariable2 *pVariable,
        long double *pValues,
        unsigned int cDimension)
{
  ISwitchThumbnailDeviceManager *ptr; // rcx
  unsigned int dwStartTime; // ebx
  unsigned int dwDurationTime; // edi
  HRESULT (__fastcall *GetAnimationData)(ISwitchThumbnailDeviceManager *, DCompThumbnailAnimation, TA_TRANSFORM_TYPE, TA_TRANSFORM **, TA_TIMINGFUNCTION **); // rax
  int AnimationData; // eax
  TA_TIMINGFUNCTION *pTimingData[2]; // [rsp+50h] [rbp-18h] BYREF
  TA_TRANSFORM *pTransformData; // [rsp+70h] [rbp+8h] BYREF

  pTransformData = 0LL;
  pTimingData[0] = 0LL;
  ptr = this->_spDeviceManager.ptr_;
  dwStartTime = 0;
  dwDurationTime = 0;
  GetAnimationData = ptr->GetAnimationData;
  if ( (char *)GetAnimationData == (char *)CSwitchThumbnailDeviceManager::GetAnimationData )
    AnimationData = CSwitchThumbnailDeviceManager::GetAnimationData(
                      (CSwitchThumbnailDeviceManager *)ptr,
                      (DCompThumbnailAnimation)animation,
                      (TA_TRANSFORM_TYPE)pvlTransformType,
                      &pTransformData,
                      pTimingData);
  else
    AnimationData = GetAnimationData(
                      ptr,
                      (DCompThumbnailAnimation)animation,
                      (TA_TRANSFORM_TYPE)pvlTransformType,
                      &pTransformData,
                      pTimingData);
  if ( AnimationData >= 0 )
  {
    dwStartTime = pTransformData->dwStartTime;
    dwDurationTime = pTransformData->dwDurationTime;
  }
  return CDCompAbstractThumbnail::_AddTransition(
           this,
           dwStartTime,
           dwDurationTime,
           pTimingData[0],
           pStoryboard,
           pVariable,
           pValues,
           cDimension,
           0);
}
