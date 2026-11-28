/*
 * XREFs of ?_ShouldStartGesture@TouchpadGestureHandler@@AEAA_NHHH@Z @ 0x1803C5D1C
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803C55F0 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_GetGestureDirection@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z @ 0x1803C5CBC (-_GetGestureDirection@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x1803C5CF8 (-_GetGestureType@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_TYPE@@H@Z.c)
 */

bool __fastcall TouchpadGestureHandler::_ShouldStartGesture(TouchpadGestureHandler *this, int a2, int a3, int a4)
{
  int v5; // ebx
  unsigned int GestureDirection; // edi
  int v7; // r10d
  __int64 v8; // r11
  int v9; // r8d
  unsigned int GestureType; // eax
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v16; // [rsp+40h] [rbp+8h] BYREF

  v5 = a3;
  GestureDirection = TouchpadGestureHandler::_GetGestureDirection((__int64)this, a2, a3);
  v9 = *(_DWORD *)(v8 + 48);
  if ( ((GestureDirection - 2) & 0xFFFFFFFD) != 0 )
    v5 = v7;
  if ( v9 == -1 )
  {
    GestureType = TouchpadGestureHandler::_GetGestureType(*(_QWORD *)(v8 + 56), a4);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(v11 + 40))(
            v12,
            GestureType,
            GestureDirection,
            &v16);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x123,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v13);
      return 0;
    }
    v9 = v16;
  }
  return (int)abs32(v5) >= v9;
}
