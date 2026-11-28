/*
 * XREFs of ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803F9570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z @ 0x1803F9804 (-_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z.c)
 *     ?_AreGesturesEnabled@TouchpadGestureHandler@@AEBA_NXZ @ 0x1803F9964 (-_AreGesturesEnabled@TouchpadGestureHandler@@AEBA_NXZ.c)
 *     ?_CancelGesture@TouchpadGestureHandler@@AEAAXXZ @ 0x1803F99B0 (-_CancelGesture@TouchpadGestureHandler@@AEAAXXZ.c)
 *     ?_ContinueGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1803F9A58 (-_ContinueGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1803F9B38 (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x1803F9C70 (-_GetGestureType@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_TYPE@@H@Z.c)
 *     ?_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z @ 0x1803F9C90 (-_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1803F9D38 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchpadGestureHandler::ProcessInteractionContextOutput(
        TouchpadGestureHandler *this,
        const InteractionContextOutputInfo *pInfo,
        const INTERACTION_CONTEXT_OUTPUT *pOutput)
{
  TouchpadGestureHandler *v6; // rcx
  ITouchpadSettingsManager *ptr; // rbx
  HRESULT v8; // eax
  TOUCHPAD_GESTURE_TYPE GestureType; // ebp
  ITouchpadSettingsManager *v10; // rbx
  HRESULT v11; // eax
  TouchpadGestureHandler *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITouchpadGesture> currentGestureTarget; // [rsp+70h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<ITouchpadGesture> newGestureTarget; // [rsp+78h] [rbp+20h] BYREF

  if ( pOutput->interactionId != INTERACTION_ID_MANIPULATION )
    return 0LL;
  if ( !TouchpadGestureHandler::_AreGesturesEnabled(this) )
    goto LABEL_6;
  if ( this->m_gestureType == GESTURE_TYPE_NONE )
  {
    if ( TouchpadGestureHandler::_ShouldStartGesture(
           this,
           (int)pOutput->arguments.manipulation.cumulative.translationX,
           (int)pOutput->arguments.manipulation.cumulative.translationY,
           pInfo->contactCount) )
    {
      TouchpadGestureHandler::_StartGesture(
        this,
        pInfo,
        (int)pOutput->arguments.manipulation.cumulative.translationX,
        (int)pOutput->arguments.manipulation.cumulative.translationY);
      return 0LL;
    }
LABEL_6:
    if ( this->m_gestureType == GESTURE_TYPE_NONE )
      return 0LL;
  }
  if ( (pOutput->interactionFlags & 2) != 0 )
  {
    TouchpadGestureHandler::_FinishGesture(
      this,
      pInfo,
      (int)pOutput->arguments.manipulation.delta.translationX,
      (int)pOutput->arguments.manipulation.delta.translationY,
      (int)this->m_lastGoodVelocity.velocityX,
      (int)this->m_lastGoodVelocity.velocityY);
  }
  else if ( (pOutput->interactionFlags & 4) != 0 )
  {
    TouchpadGestureHandler::_CancelGesture(this);
  }
  else if ( TouchpadGestureHandler::_AreAllPointersInContact(v6, pInfo->pointerId) )
  {
    if ( GetTickCount64() > this->m_lastBadVelocityTime + 100 )
      this->m_lastGoodVelocity = pOutput->arguments.manipulation.velocity;
    currentGestureTarget.ptr_ = 0LL;
    ptr = this->m_SettingsManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentGestureTarget);
    v8 = ptr->GetGestureTarget(ptr, this->m_gestureType, this->m_gestureDirection, &currentGestureTarget.ptr_);
    if ( v8 >= 0 )
    {
      if ( currentGestureTarget.ptr_ )
      {
        GestureType = TouchpadGestureHandler::_GetGestureType(retaddr, pInfo->contactCount);
        newGestureTarget.ptr_ = 0LL;
        v10 = this->m_SettingsManager.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&newGestureTarget);
        v11 = v10->GetGestureTarget(v10, GestureType, this->m_gestureDirection, &newGestureTarget.ptr_);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x5Au,
            "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
            v11);
        if ( GestureType
          && this->m_gestureType == GESTURE_TYPE_THREECONTACTSWIPE
          && GestureType != GESTURE_TYPE_THREECONTACTSWIPE
          && currentGestureTarget.ptr_->CanBePreempted(currentGestureTarget.ptr_)
          && newGestureTarget.ptr_
          && newGestureTarget.ptr_->CanPreemptOtherGestures(newGestureTarget.ptr_) )
        {
          TouchpadGestureHandler::_CancelGesture(this);
          TouchpadGestureHandler::_StartGesture(
            this,
            pInfo,
            (int)pOutput->arguments.manipulation.cumulative.translationX,
            (int)pOutput->arguments.manipulation.cumulative.translationY);
        }
        else
        {
          TouchpadGestureHandler::_ContinueGesture(
            this,
            pInfo,
            (int)pOutput->arguments.manipulation.delta.translationX,
            (int)pOutput->arguments.manipulation.delta.translationY,
            (int)this->m_lastGoodVelocity.velocityX,
            (int)this->m_lastGoodVelocity.velocityY);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&newGestureTarget);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x56u,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&currentGestureTarget);
  }
  else
  {
    this->m_lastBadVelocityTime = GetTickCount64();
  }
  return 0LL;
}
