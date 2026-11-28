/*
 * XREFs of ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x180379EE0
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803796A0 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_GetGestureDirection@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z @ 0x180379DF0 (-_GetGestureDirection@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x180379E24 (-_GetGestureType@TouchpadGestureHandler@@AEAA-AW4TOUCHPAD_GESTURE_TYPE@@H@Z.c)
 *     ??$TouchPadGestureStarted@AEAI@TouchPadGestureTelemetryImpl@@SAXAEAI@Z @ 0x18037AD38 (--$TouchPadGestureStarted@AEAI@TouchPadGestureTelemetryImpl@@SAXAEAI@Z.c)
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
  int v11; // r10d
  __int64 v12; // rbx
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  GestureType = TouchpadGestureHandler::_GetGestureType((__int64)this, *(_DWORD *)a2);
  *(_DWORD *)(v9 + 40) = GestureType;
  *((_DWORD *)this + 11) = TouchpadGestureHandler::_GetGestureDirection(v9, a3, v10);
  v16 = 0LL;
  if ( v11 )
  {
    v12 = *((_QWORD *)this + 7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 32LL))(
            v12,
            *((unsigned int *)this + 10),
            *((unsigned int *)this + 11),
            &v16);
    if ( v13 >= 0 )
    {
      if ( v16 )
      {
        v15 = *((_QWORD *)this + 5);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v16 + 24LL))(
          v16,
          a3,
          a4,
          *((unsigned int *)a2 + 1),
          v15);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        158LL,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  LODWORD(v15) = *((_DWORD *)this + 10);
  TouchPadGestureTelemetryImpl::TouchPadGestureStarted<unsigned int &>(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
}
