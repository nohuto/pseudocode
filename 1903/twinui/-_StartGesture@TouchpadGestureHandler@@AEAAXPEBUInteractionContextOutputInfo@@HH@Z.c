/*
 * XREFs of ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1803F9D38
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803F9570 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetGestureDirection@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z @ 0x1803F9C38 (-_GetGestureDirection@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x1803F9C70 (-_GetGestureType@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_TYPE@@H@Z.c)
 *     ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z @ 0x1803FA450 (-IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z.c)
 *     ?TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z @ 0x1803FA50C (-TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z.c)
 *     ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z @ 0x1803FA5A4 (-get@-$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetry.c)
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
  unsigned __int64 v11; // rdx
  unsigned __int8 v12; // cl
  int v13; // r10d
  ITouchpadSettingsManager *ptr; // rbx
  HRESULT v15; // eax
  TOUCHPAD_GESTURE_TYPE m_gestureType; // ebx
  wil::details::static_lazy<TouchPadGestureTelemetryImpl> *v17; // rcx
  TouchPadGestureTelemetryImpl *v18; // rcx
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITouchpadGesture> gestureTarget; // [rsp+60h] [rbp+8h] BYREF
  TOUCHPAD_GESTURE_CONTEXT startContext; // [rsp+68h] [rbp+10h]

  GestureType = TouchpadGestureHandler::_GetGestureType(this, pInfo->contactCount);
  *(_DWORD *)(v9 + 40) = GestureType;
  this->m_gestureDirection = TouchpadGestureHandler::_GetGestureDirection((TouchpadGestureHandler *)v9, dx, v10);
  gestureTarget.ptr_ = 0LL;
  if ( v13 )
  {
    ptr = this->m_SettingsManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&gestureTarget);
    v15 = ptr->GetGestureTarget(ptr, this->m_gestureType, this->m_gestureDirection, &gestureTarget.ptr_);
    if ( v15 >= 0 )
    {
      v12 = (unsigned __int8)gestureTarget.ptr_;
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
        v15);
    }
  }
  m_gestureType = this->m_gestureType;
  if ( TouchPadGestureTelemetryImpl::IsEnabled(v12, v11) )
  {
    wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(
      v17,
      lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
    TouchPadGestureTelemetryImpl::TouchPadGestureStarted_(v18, m_gestureType);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&gestureTarget);
}
