/*
 * XREFs of ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1804412A4
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180440B60 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetGestureDirection@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z @ 0x1804411B4 (-_GetGestureDirection@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x1804411E8 (-_GetGestureType@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_TYPE@@H@Z.c)
 *     ??$TouchPadGestureStarted@AEAI@TouchPadGestureTelemetryImpl@@SAXAEAI@Z @ 0x180441A14 (--$TouchPadGestureStarted@AEAI@TouchPadGestureTelemetryImpl@@SAXAEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchpadGestureHandler::_StartGesture(
        TouchpadGestureHandler *this,
        const InteractionContextOutputInfo *pInfo,
        unsigned int dx,
        unsigned int dy)
{
  int GestureType; // eax
  __int64 v9; // rcx
  int v10; // r9d
  int v11; // r10d
  ITouchpadSettingsManager *ptr; // rbx
  HRESULT v13; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  TOUCHPAD_GESTURE_CONTEXT startContext; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITouchpadGesture> gestureTarget; // [rsp+68h] [rbp+10h] BYREF

  GestureType = TouchpadGestureHandler::_GetGestureType(this, pInfo->contactCount);
  *(_DWORD *)(v9 + 40) = GestureType;
  this->m_gestureDirection = TouchpadGestureHandler::_GetGestureDirection((TouchpadGestureHandler *)v9, dx, v10);
  gestureTarget.ptr_ = 0LL;
  if ( v11 )
  {
    ptr = this->m_SettingsManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gestureTarget);
    v13 = ptr->GetGestureTarget(ptr, this->m_gestureType, this->m_gestureDirection, &gestureTarget.ptr_);
    if ( v13 >= 0 )
    {
      if ( gestureTarget.ptr_ )
      {
        startContext = *(TOUCHPAD_GESTURE_CONTEXT *)&this->m_gestureType;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))gestureTarget.ptr_->StartSwipe)(
          gestureTarget.ptr_,
          dx,
          dy,
          pInfo->pointerId,
          startContext);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x9Eu,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        v13);
    }
  }
  startContext.type = this->m_gestureType;
  TouchPadGestureTelemetryImpl::TouchPadGestureStarted<unsigned int &>((unsigned int *)&startContext);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gestureTarget);
}
