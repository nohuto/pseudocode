/*
 * XREFs of ?TouchPadGestureEnded_@TouchPadGestureTelemetryImpl@@QEBAXI@Z @ 0x1803FF634
 * Callers:
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1803FECF8 (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800188A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180198AF0 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall TouchPadGestureTelemetryImpl::TouchPadGestureEnded_(TouchPadGestureTelemetryImpl *this, int a2)
{
  void (__cdecl *v2)(); // rax
  __int64 v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  int *v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  int v10; // [rsp+88h] [rbp+10h] BYREF

  v10 = a2;
  v2 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v4 = (const struct _TlgProvider_t *)wil::details::static_lazy<WindowManagementLogging>::get(v3, v2)[1];
  if ( *(_DWORD *)v4 > 5u )
  {
    if ( TlgKeywordOn(v4, 0x200000000000uLL) )
    {
      v9 = 0;
      v7 = &v10;
      v8 = 4;
      TlgWrite(v5, &unk_18051A865, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
