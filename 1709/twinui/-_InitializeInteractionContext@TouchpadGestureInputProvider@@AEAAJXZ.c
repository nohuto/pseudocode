/*
 * XREFs of ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x1800957E0
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x1800958EC (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x180441538 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureInputProvider::_InitializeInteractionContext(
        TouchpadGestureInputProvider *this,
        __int64 a2,
        __int64 a3)
{
  HINTERACTIONCONTEXT__ *m_interactionContext; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  char v7; // di
  HRESULT v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  HINTERACTIONCONTEXT__ *v11; // rcx
  unsigned int v13; // edx
  void *retaddr; // [rsp+58h] [rbp+18h]
  HINTERACTIONCONTEXT__ *hNewContext; // [rsp+60h] [rbp+20h] BYREF
  INTERACTION_CONTEXT_CONFIGURATION config; // [rsp+68h] [rbp+28h] BYREF

  m_interactionContext = this->m_interactionContext;
  hNewContext = m_interactionContext;
  this->m_interactionContext = 0LL;
  if ( !m_interactionContext )
  {
    v5 = CreateInteractionContext(&hNewContext);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xEFu,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        v5);
      return v6;
    }
    m_interactionContext = hNewContext;
  }
  v7 = 1;
  if ( m_interactionContext )
  {
    v8 = ResetInteractionContext(m_interactionContext, a2, a3);
    v6 = v8;
    if ( v8 < 0 )
    {
      v13 = 249;
      goto LABEL_21;
    }
    m_interactionContext = hNewContext;
  }
  v8 = RegisterOutputCallbackInteractionContext(
         m_interactionContext,
         TouchpadGestureInputProvider::s_InteractionContextOutputCallback,
         this);
  v6 = v8;
  if ( v8 < 0 )
  {
    v13 = 252;
  }
  else
  {
    config.interactionId = INTERACTION_ID_MANIPULATION;
    config.enable = INTERACTION_CONFIGURATION_FLAG_DRAG|INTERACTION_CONFIGURATION_FLAG_HOLD_MOUSE|INTERACTION_CONFIGURATION_FLAG_CROSS_SLIDE_SELECT;
    v8 = SetInteractionConfigurationInteractionContext(hNewContext, 1LL, &config);
    v6 = v8;
    if ( v8 < 0 )
    {
      v13 = 260;
    }
    else
    {
      v8 = SetPropertyInteractionContext(hNewContext, 3LL);
      v6 = v8;
      if ( v8 < 0 )
      {
        v13 = 263;
      }
      else
      {
        v8 = SetPropertyInteractionContext(hNewContext, 1LL);
        v6 = v8;
        if ( v8 >= 0 )
        {
          v11 = hNewContext;
          this->m_interactionContext = hNewContext;
          v7 = 0;
          v6 = 0;
          goto LABEL_12;
        }
        v13 = 266;
      }
    }
  }
LABEL_21:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v13,
    "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
    v8);
  v11 = hNewContext;
LABEL_12:
  if ( v7 )
    DestroyInteractionContext(v11, v9, v10);
  return v6;
}
