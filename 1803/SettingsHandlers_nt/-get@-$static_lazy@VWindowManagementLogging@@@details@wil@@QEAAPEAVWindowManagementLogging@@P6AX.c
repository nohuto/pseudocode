/*
 * XREFs of ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1801E1B4C
 * Callers:
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801E0F18 (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801E1240 (-AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801E16A0 (-JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?SnapAssistSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801E19D8 (-SnapAssistSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801E1A6C (-SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x1801E1E24 (-AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x1801E2734 (-TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 * Callees:
 *     atexit @ 0x1800190A8 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800B28A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

_QWORD *__fastcall wil::details::static_lazy<WindowManagementLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v5, (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_18046D410;
    qword_18046D410[0] = &PersonalizeSettingsLogging::`vftable';
    qword_18046D428 = (struct _TlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18046D410, qword_18046D428, v3);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_18046D410);
  }
  return v6;
}
