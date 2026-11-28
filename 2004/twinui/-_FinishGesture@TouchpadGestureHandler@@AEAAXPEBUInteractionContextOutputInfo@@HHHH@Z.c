/*
 * XREFs of ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1803C5BBC
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803C55F0 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z @ 0x1803C64E4 (-IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z.c)
 *     ?TouchPadGestureEnded_@TouchPadGestureTelemetryImpl@@QEBAXI@Z @ 0x1803C6508 (-TouchPadGestureEnded_@TouchPadGestureTelemetryImpl@@QEBAXI@Z.c)
 *     ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z @ 0x1803C6638 (-get@-$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetry.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchpadGestureHandler::_FinishGesture(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  __int64 v10; // rbx
  int v11; // eax
  unsigned __int64 v12; // rdx
  unsigned __int8 v13; // cl
  unsigned int v14; // ebx
  __int64 v15; // rcx
  TouchPadGestureTelemetryImpl *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  v18 = 0LL;
  v10 = *((_QWORD *)this + 7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v10 + 32LL))(
          v10,
          *((unsigned int *)this + 10),
          *((unsigned int *)this + 11),
          &v18);
  if ( v11 >= 0 )
  {
    v13 = v18;
    if ( v18 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)v18 + 40LL))(
        v18,
        a3,
        a4,
        a5,
        a6,
        *((_DWORD *)a2 + 1));
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC9,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)(unsigned int)v11);
  }
  v14 = *((_DWORD *)this + 10);
  if ( TouchPadGestureTelemetryImpl::IsEnabled(v13, v12) )
  {
    wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(
      v15,
      _lambda_848f026c7cdcfe47855eb2a40281f753_::_lambda_invoker_cdecl_);
    TouchPadGestureTelemetryImpl::TouchPadGestureEnded_(v16, v14);
  }
  *((_DWORD *)this + 10) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
}
