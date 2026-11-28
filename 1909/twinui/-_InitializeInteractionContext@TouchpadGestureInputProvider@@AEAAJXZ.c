/*
 * XREFs of ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x180015CF4
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x180015BB0 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803FF1B4 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureInputProvider::_InitializeInteractionContext(
        TouchpadGestureInputProvider *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  char v7; // di
  int v8; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v12; // [rsp+60h] [rbp+20h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF
  int v14; // [rsp+6Ch] [rbp+2Ch]

  v4 = *((_QWORD *)this + 5);
  v12 = v4;
  *((_QWORD *)this + 5) = 0LL;
  if ( !v4 )
  {
    v5 = CreateInteractionContext(&v12);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEF,
        (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)v5,
        -2);
      return v6;
    }
    v4 = v12;
  }
  v7 = 1;
  if ( v4 )
  {
    v8 = ResetInteractionContext(v4, a2, a3);
    v6 = v8;
    if ( v8 < 0 )
    {
      v10 = 249LL;
      goto LABEL_21;
    }
    v4 = v12;
  }
  v8 = RegisterOutputCallbackInteractionContext(
         v4,
         TouchpadGestureInputProvider::s_InteractionContextOutputCallback,
         this);
  v6 = v8;
  if ( v8 < 0 )
  {
    v10 = 252LL;
  }
  else
  {
    v13 = 1;
    v14 = 7;
    v8 = SetInteractionConfigurationInteractionContext(v12, 1LL, &v13);
    v6 = v8;
    if ( v8 < 0 )
    {
      v10 = 260LL;
    }
    else
    {
      v8 = SetPropertyInteractionContext(v12, 3LL);
      v6 = v8;
      if ( v8 < 0 )
      {
        v10 = 263LL;
      }
      else
      {
        v8 = SetPropertyInteractionContext(v12, 1LL);
        v6 = v8;
        if ( v8 >= 0 )
        {
          *((_QWORD *)this + 5) = v12;
          v7 = 0;
          v6 = 0;
          goto LABEL_12;
        }
        v10 = 266LL;
      }
    }
  }
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
    (const char *)(unsigned int)v8,
    -2);
LABEL_12:
  if ( v7 )
    DestroyInteractionContext();
  return v6;
}
