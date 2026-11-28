/*
 * XREFs of ?UpdateTouchpadDimensions@MultitaskingViewGestureHandler@@AEAAJI@Z @ 0x1802E81D0
 * Callers:
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x1802E80B0 (-StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::UpdateTouchpadDimensions(
        MultitaskingViewGestureHandler *this,
        UINT32 pointerId)
{
  const char *v3; // r9
  unsigned int v4; // edx
  tagPOINTER_INFO info; // [rsp+20h] [rbp-39h] BYREF
  Geometry::CRect displayRect; // [rsp+80h] [rbp+27h] BYREF
  Geometry::CRect touchpadRect; // [rsp+90h] [rbp+37h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !GetPointerInfo(pointerId, &info) )
  {
    v4 = 257;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v4,
             "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
             v3);
  }
  *(_QWORD *)&displayRect.left = 0LL;
  *(_QWORD *)&displayRect.right = 0LL;
  touchpadRect = 0LL;
  if ( !GetPointerDeviceRects(info.sourceDevice, &touchpadRect, &displayRect) )
  {
    v4 = 263;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v4,
             "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
             v3);
  }
  displayRect.left = touchpadRect.right - touchpadRect.left;
  displayRect.top = touchpadRect.bottom - touchpadRect.top;
  this->m_touchpadSizeHimetric = *(Geometry::CSize *)&displayRect.left;
  return 0LL;
}
