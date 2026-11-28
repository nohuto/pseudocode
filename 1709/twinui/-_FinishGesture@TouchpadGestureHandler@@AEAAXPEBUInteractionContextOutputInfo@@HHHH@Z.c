/*
 * XREFs of ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1804410C8
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180440B60 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$TouchPadGestureEnded@AEAI@TouchPadGestureTelemetryImpl@@SAXAEAI@Z @ 0x180441934 (--$TouchPadGestureEnded@AEAI@TouchPadGestureTelemetryImpl@@SAXAEAI@Z.c)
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
  Microsoft::WRL::ComPtr<ITouchpadGesture> gestureTarget; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int m_gestureType; // [rsp+70h] [rbp+8h] BYREF

  v13 = -2LL;
  gestureTarget.ptr_ = 0LL;
  ptr = this->m_SettingsManager.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gestureTarget);
  v11 = ptr->GetGestureTarget(ptr, this->m_gestureType, this->m_gestureDirection, &gestureTarget.ptr_);
  if ( v11 >= 0 )
  {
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
  TouchPadGestureTelemetryImpl::TouchPadGestureEnded<unsigned int &>(&m_gestureType);
  this->m_gestureType = GESTURE_TYPE_NONE;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&gestureTarget);
}
