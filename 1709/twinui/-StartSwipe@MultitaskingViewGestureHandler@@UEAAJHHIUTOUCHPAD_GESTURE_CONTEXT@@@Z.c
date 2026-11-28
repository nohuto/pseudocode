/*
 * XREFs of ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x1802E80B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z @ 0x1802E7B6C (-GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z.c)
 *     ?GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z @ 0x1802E7C1C (-GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z.c)
 *     ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x1802E7CD4 (-ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewSt.c)
 *     ?ShouldProcessGestureInput@MultitaskingViewGestureHandler@@AEBA_NAEBUMultitaskingViewState@1@@Z @ 0x1802E8048 (-ShouldProcessGestureInput@MultitaskingViewGestureHandler@@AEBA_NAEBUMultitaskingViewState@1@@Z.c)
 *     ?UpdateTouchpadDimensions@MultitaskingViewGestureHandler@@AEAAJI@Z @ 0x1802E81D0 (-UpdateTouchpadDimensions@MultitaskingViewGestureHandler@@AEAAJI@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::StartSwipe(
        MultitaskingViewGestureHandler *this,
        unsigned __int32 dx,
        unsigned int dy,
        UINT32 pointerId,
        MultitaskingViewGestureHandler::MultitaskingViewState gestureContext)
{
  HRESULT updated; // ebx
  unsigned int v10; // edx
  HRESULT v12; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  ((void (__fastcall *)(IMultitaskingViewVisibilityService *, __int64))this->m_mtvVisibilityService.ptr_->IsViewVisible)(
    this->m_mtvVisibilityService.ptr_,
    1LL);
  *(_QWORD *)&this->m_gestureContext.direction = MultitaskingViewGestureHandler::GetTimestampForPointerInput(
                                                   (MultitaskingViewGestureHandler *)((char *)this - 8),
                                                   pointerId);
  *(MultitaskingViewGestureHandler::MultitaskingViewState *)((char *)&this->m_horizontalGestureThresholdPercentage + 4) = gestureContext;
  updated = MultitaskingViewGestureHandler::UpdateTouchpadDimensions(
              (MultitaskingViewGestureHandler *)((char *)this - 8),
              pointerId);
  if ( updated < 0 )
  {
    v10 = 172;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      updated);
    return (unsigned int)updated;
  }
  *(_DWORD *)&gestureContext.desktopRaised = dx;
  gestureContext.visibleView = MVT_NONE;
  this->m_touchpadSettingsManager.ptr_ = (ITouchpadSettingsManager *)__PAIR64__(dy, dx);
  gestureContext.desktopRaised = 0;
  updated = MultitaskingViewGestureHandler::GetMultitaskingViewState(
              (MultitaskingViewGestureHandler *)((char *)this - 8),
              &gestureContext);
  if ( updated < 0 )
  {
    v10 = 176;
    goto LABEL_3;
  }
  if ( !MultitaskingViewGestureHandler::ShouldProcessGestureInput(
          (MultitaskingViewGestureHandler *)((char *)this - 8),
          &gestureContext) )
    return 0LL;
  v12 = MultitaskingViewGestureHandler::ProcessGestureInput(
          (MultitaskingViewGestureHandler *)((char *)this - 8),
          Telemetry,
          &gestureContext,
          pointerId);
  updated = v12;
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB3u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      v12);
  return (unsigned int)updated;
}
