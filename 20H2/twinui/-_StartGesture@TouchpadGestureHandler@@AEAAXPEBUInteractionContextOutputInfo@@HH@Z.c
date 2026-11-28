/*
 * XREFs of ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1803C6634
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803C5E60 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_GetGestureDirection@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z @ 0x1803C652C (-_GetGestureDirection@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x1803C6568 (-_GetGestureType@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_TYPE@@H@Z.c)
 *     ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z @ 0x1803C6D54 (-IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z.c)
 *     ?TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z @ 0x1803C6E10 (-TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z.c)
 *     ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z @ 0x1803C6EA8 (-get@-$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetry.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchpadGestureHandler::_StartGesture(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        unsigned int a3,
        unsigned int a4)
{
  int GestureType; // eax
  __int64 v9; // rcx
  int v10; // r9d
  unsigned __int64 v11; // rdx
  unsigned __int8 v12; // cl
  int v13; // r10d
  __int64 v14; // rbx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rcx
  TouchPadGestureTelemetryImpl *v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF
  __int64 v21; // [rsp+68h] [rbp+10h]

  GestureType = TouchpadGestureHandler::_GetGestureType((__int64)this, *(_DWORD *)a2);
  *(_DWORD *)(v9 + 40) = GestureType;
  *((_DWORD *)this + 11) = TouchpadGestureHandler::_GetGestureDirection(v9, a3, v10);
  v20 = 0LL;
  if ( v13 )
  {
    v14 = *((_QWORD *)this + 7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v14 + 32LL))(
            v14,
            *((unsigned int *)this + 10),
            *((unsigned int *)this + 11),
            &v20);
    if ( v15 >= 0 )
    {
      v12 = v20;
      if ( v20 )
      {
        v21 = *((_QWORD *)this + 5);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v20 + 24LL))(
          v20,
          a3,
          a4,
          *((unsigned int *)a2 + 1),
          v21);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9E,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v15);
    }
  }
  v16 = *((_DWORD *)this + 10);
  if ( TouchPadGestureTelemetryImpl::IsEnabled(v12, v11) )
  {
    wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(
      v17,
      _lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
    TouchPadGestureTelemetryImpl::TouchPadGestureStarted_(v18, v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
}
