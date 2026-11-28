/*
 * XREFs of ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x1801EEF0C
 * Callers:
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EE840 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800968A8 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_AddTransitionWithPVLValues(
        CDCompAbstractThumbnail *this,
        __int64 animation,
        TA_TRANSFORM_TYPE pvlTransformType,
        IUIAnimationStoryboard2 *pStoryboard,
        IUIAnimationVariable2 *pVariable)
{
  int v8; // edx
  unsigned int cDimension; // edi
  unsigned int dwStartTime; // r12d
  bool fForceAddTransition; // si
  unsigned int dwDurationTime; // r13d
  int v13; // ebx
  IUIAnimationVariable2 *v14; // rbx
  TA_TIMINGFUNCTION *pTimingData; // [rsp+50h] [rbp-30h] BYREF
  __int128 rgInitialValue; // [rsp+58h] [rbp-28h] BYREF
  long double rgFinalValue[3]; // [rsp+68h] [rbp-18h] BYREF
  TA_TRANSFORM *pTransformData; // [rsp+B0h] [rbp+30h] BYREF

  v8 = this->_spDeviceManager.ptr_->GetAnimationData(
         this->_spDeviceManager.ptr_,
         (DCompThumbnailAnimation)animation,
         pvlTransformType,
         &pTransformData,
         &pTimingData);
  if ( v8 >= 0 )
  {
    cDimension = 0;
    dwStartTime = pTransformData->dwStartTime;
    fForceAddTransition = 1;
    dwDurationTime = pTransformData->dwDurationTime;
    rgInitialValue = 0LL;
    *(_OWORD *)rgFinalValue = 0LL;
    v13 = pvlTransformType - 1;
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        cDimension = 1;
        *(double *)&rgInitialValue = *(float *)&pTransformData[1].dwTimingFunctionId;
        rgFinalValue[0] = *(float *)&pTransformData[1].eTransformType;
      }
    }
    else
    {
      cDimension = 2;
      *(double *)&rgInitialValue = *(float *)&pTransformData[1].dwStartTime;
      *((double *)&rgInitialValue + 1) = *(float *)&pTransformData[1].dwDurationTime;
      rgFinalValue[0] = *(float *)&pTransformData[1].eTransformType;
      rgFinalValue[1] = *(float *)&pTransformData[1].dwTimingFunctionId;
    }
    v14 = pVariable;
    if ( (pTransformData->eFlags & 2) != 0 )
      v8 = CDCompAbstractThumbnail::_AddTransition(
             this,
             0,
             0,
             0LL,
             pStoryboard,
             pVariable,
             (long double *)&rgInitialValue,
             cDimension,
             0);
    else
      fForceAddTransition = 0;
    if ( v8 >= 0 )
      return (unsigned int)CDCompAbstractThumbnail::_AddTransition(
                             this,
                             dwStartTime,
                             dwDurationTime,
                             pTimingData,
                             pStoryboard,
                             v14,
                             rgFinalValue,
                             cDimension,
                             fForceAddTransition);
  }
  return (unsigned int)v8;
}
