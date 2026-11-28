/*
 * XREFs of ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x18037A540
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x18037A1E4 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18037A698 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF
  int v14; // [rsp+68h] [rbp+28h] BYREF
  int v15; // [rsp+6Ch] [rbp+2Ch]

  v4 = *((_QWORD *)this + 5);
  v13 = v4;
  *((_QWORD *)this + 5) = 0LL;
  if ( !v4 )
  {
    v5 = CreateInteractionContext(&v13);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        239LL,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    v4 = v13;
  }
  v7 = 1;
  if ( v4 )
  {
    v8 = ResetInteractionContext(v4, a2, a3);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 249LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)v8);
      v10 = v13;
      goto LABEL_19;
    }
    v4 = v13;
  }
  v8 = RegisterOutputCallbackInteractionContext(
         v4,
         TouchpadGestureInputProvider::s_InteractionContextOutputCallback,
         this);
  v6 = v8;
  if ( v8 < 0 )
  {
    v9 = 252LL;
    goto LABEL_17;
  }
  v14 = 1;
  v15 = 7;
  v8 = SetInteractionConfigurationInteractionContext(v13, 1LL, &v14);
  v6 = v8;
  if ( v8 < 0 )
  {
    v9 = 260LL;
    goto LABEL_17;
  }
  v8 = SetPropertyInteractionContext(v13, 3LL, 0LL);
  v6 = v8;
  if ( v8 < 0 )
  {
    v9 = 263LL;
    goto LABEL_17;
  }
  v8 = SetPropertyInteractionContext(v13, 1LL, 0LL);
  v6 = v8;
  if ( v8 < 0 )
  {
    v9 = 266LL;
    goto LABEL_17;
  }
  v10 = v13;
  *((_QWORD *)this + 5) = v13;
  v7 = 0;
  v6 = 0;
LABEL_19:
  if ( v7 )
    DestroyInteractionContext(v10);
  return v6;
}
