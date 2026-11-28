/*
 * XREFs of ??$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z @ 0x18040C93C
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x18040D6B0 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     ?IsEnabled@MTCUITelemetry@@SA_NE_K@Z @ 0x180408BDC (-IsEnabled@MTCUITelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z @ 0x18040B558 (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAPEAVMTCUITelemetry@@P6AXXZ@Z.c)
 */

char __fastcall MTCUITelemetry::MTCUIShown<unsigned long &>(int *a1)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rax
  int v5; // ebx
  _QWORD *v6; // rdi

  LOBYTE(TickCount64) = MTCUITelemetry::IsEnabled((__int64)a1);
  if ( (_BYTE)TickCount64 )
  {
    v4 = wil::details::static_lazy<MTCUITelemetry>::get(
           v3,
           (void (__cdecl *)())lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_);
    v5 = *a1;
    v6 = v4;
    TickCount64 = GetTickCount64();
    v6[12] = TickCount64;
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    v6[7] = 0LL;
    v6[8] = 0LL;
    v6[9] = 0LL;
    v6[10] = 0LL;
    *((_DWORD *)v6 + 22) = v5;
  }
  return TickCount64;
}
