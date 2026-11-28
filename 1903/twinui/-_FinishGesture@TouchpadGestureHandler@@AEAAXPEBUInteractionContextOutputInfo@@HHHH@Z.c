/*
 * XREFs of ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1803F9B38
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803F9570 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z @ 0x1803FA450 (-IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z.c)
 *     ?TouchPadGestureEnded_@TouchPadGestureTelemetryImpl@@QEBAXI@Z @ 0x1803FA474 (-TouchPadGestureEnded_@TouchPadGestureTelemetryImpl@@QEBAXI@Z.c)
 *     ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z @ 0x1803FA5A4 (-get@-$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetry.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchpadGestureHandler::_FinishGesture(
        TouchpadGestureHandler *this,
        const InteractionContextOutputInfo *pInfo,
        int dx,
        int dy,
        int dxVelocity,
        int dyVelocity)
{
  ITouchpadSettingsManager *ptr; // rbx
  HRESULT v11; // eax
  unsigned __int64 v12; // rdx
  unsigned __int8 v13; // cl
  TOUCHPAD_GESTURE_TYPE m_gestureType; // ebx
  wil::details::static_lazy<TouchPadGestureTelemetryImpl> *v15; // rcx
  TouchPadGestureTelemetryImpl *v16; // rcx
  void *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITouchpadGesture> gestureTarget; // [rsp+70h] [rbp+8h] BYREF

  gestureTarget.ptr_ = 0LL;
  ptr = this->m_SettingsManager.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&gestureTarget);
  v11 = ptr->GetGestureTarget(ptr, this->m_gestureType, this->m_gestureDirection, &gestureTarget.ptr_);
  if ( v11 >= 0 )
  {
    v13 = (unsigned __int8)gestureTarget.ptr_;
    if ( gestureTarget.ptr_ )
      gestureTarget.ptr_->FinishSwipe(gestureTarget.ptr_, dx, dy, dxVelocity, dyVelocity, pInfo->pointerId);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC9u,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      v11);
  }
  m_gestureType = this->m_gestureType;
  if ( TouchPadGestureTelemetryImpl::IsEnabled(v13, v12) )
  {
    wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(
      v15,
      lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
    TouchPadGestureTelemetryImpl::TouchPadGestureEnded_(v16, m_gestureType);
  }
  this->m_gestureType = GESTURE_TYPE_NONE;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&gestureTarget);
}
