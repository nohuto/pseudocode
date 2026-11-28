/*
 * XREFs of ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x180025F84
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x180025E40 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803D8C24 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v15; // [rsp+60h] [rbp+20h] BYREF
  int v16; // [rsp+68h] [rbp+28h] BYREF
  int v17; // [rsp+6Ch] [rbp+2Ch]

  v4 = *((_QWORD *)this + 5);
  v15 = v4;
  *((_QWORD *)this + 5) = 0LL;
  if ( !v4 )
  {
    v5 = CreateInteractionContext(&v15);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEF,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    v4 = v15;
  }
  v7 = 1;
  if ( v4 )
  {
    v8 = ResetInteractionContext(v4, a2, a3);
    v6 = v8;
    if ( v8 < 0 )
    {
      v13 = 249LL;
      goto LABEL_21;
    }
    v4 = v15;
  }
  v8 = RegisterOutputCallbackInteractionContext(
         v4,
         TouchpadGestureInputProvider::s_InteractionContextOutputCallback,
         this);
  v6 = v8;
  if ( v8 < 0 )
  {
    v13 = 252LL;
  }
  else
  {
    v16 = 1;
    v17 = 7;
    v8 = SetInteractionConfigurationInteractionContext(v15, 1LL, &v16);
    v6 = v8;
    if ( v8 < 0 )
    {
      v13 = 260LL;
    }
    else
    {
      v8 = SetPropertyInteractionContext(v15, 3LL);
      v6 = v8;
      if ( v8 < 0 )
      {
        v13 = 263LL;
      }
      else
      {
        v8 = SetPropertyInteractionContext(v15, 1LL);
        v6 = v8;
        if ( v8 >= 0 )
        {
          v11 = v15;
          *((_QWORD *)this + 5) = v15;
          v7 = 0;
          v6 = 0;
          goto LABEL_12;
        }
        v13 = 266LL;
      }
    }
  }
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
    (const char *)(unsigned int)v8);
  v11 = v15;
LABEL_12:
  if ( v7 )
    DestroyInteractionContext(v11, v9, v10);
  return v6;
}
