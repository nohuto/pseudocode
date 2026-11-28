/*
 * XREFs of ?_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z @ 0x1803F9C90
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803F9570 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetGestureDirection@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z @ 0x1803F9C38 (-_GetGestureDirection@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x1803F9C70 (-_GetGestureType@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_TYPE@@H@Z.c)
 */

bool __fastcall TouchpadGestureHandler::_ShouldStartGesture(
        TouchpadGestureHandler *this,
        int deltaX,
        int deltaY,
        int contactCount)
{
  int v5; // ebx
  unsigned int GestureDirection; // edi
  int v7; // r10d
  __int64 v8; // r11
  int v9; // r8d
  unsigned int GestureType; // eax
  __int64 v11; // r8
  __int64 v12; // rcx
  HRESULT v13; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  int startSwipeThreshold; // [rsp+40h] [rbp+8h] BYREF

  v5 = deltaY;
  GestureDirection = TouchpadGestureHandler::_GetGestureDirection(this, deltaX, deltaY);
  v9 = *(_DWORD *)(v8 + 48);
  if ( ((GestureDirection - 2) & 0xFFFFFFFD) != 0 )
    v5 = v7;
  if ( v9 == -1 )
  {
    GestureType = TouchpadGestureHandler::_GetGestureType(*(TouchpadGestureHandler **)(v8 + 56), contactCount);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(v11 + 40))(
            v12,
            GestureType,
            GestureDirection,
            &startSwipeThreshold);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x123u,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        v13);
      return 0;
    }
    v9 = startSwipeThreshold;
  }
  return (int)abs32(v5) >= v9;
}
