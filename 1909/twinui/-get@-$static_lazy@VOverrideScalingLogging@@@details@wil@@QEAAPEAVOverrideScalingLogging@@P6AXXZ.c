/*
 * XREFs of ?get@?$static_lazy@VOverrideScalingLogging@@@details@wil@@QEAAPEAVOverrideScalingLogging@@P6AXXZ@Z @ 0x18000AA74
 * Callers:
 *     ??1Completer@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ @ 0x18000AA04 (--1Completer@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x180308D04 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x1800185D0 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180073D54 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800B05C8 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<OverrideScalingLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`OverrideScalingLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v4, (LPVOID *)&v5)
    && (_DWORD)v4 )
  {
    v5 = qword_1805D51F0;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_1805D51F0);
    qword_1805D51F0[0] = &TabletModeControllerTelemetry::`vftable';
    qword_1805D5208 = (struct _TlgProvider_t *)&`OverrideScalingLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805D51F0, qword_1805D5208);
    InitOnceComplete(&`OverrideScalingLogging::Instance'::`2'::wrapper, 0, qword_1805D51F0);
  }
  return v5;
}
