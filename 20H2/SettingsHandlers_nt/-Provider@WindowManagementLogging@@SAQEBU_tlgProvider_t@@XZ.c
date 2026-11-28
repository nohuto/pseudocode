/*
 * XREFs of ?Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180093274
 * Callers:
 *     ?ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z @ 0x1800933A4 (-ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z.c)
 *     ?Instance@ShellModeSettingsTelemetry@@KAPEAV1@XZ @ 0x180093438 (-Instance@ShellModeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x180186964 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x180186A74 (-AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?SnapAssistSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x180186B14 (-SnapAssistSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x180186BB4 (-SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x180186C54 (-JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ??$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z @ 0x180188230 (--$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z.c)
 *     ?Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ @ 0x1801882BC (-Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x1801883D4 (-AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x180188474 (-TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x180239798 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *WindowManagementLogging::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_18039ED08;
    qword_18039ED08 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_18039ED20 = &`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    qword_18039ED10 = (__int64)qword_18039ED20;
    byte_18039ED18 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_18039ED20);
    dword_18039ED1C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18039ED08 + 8))(&qword_18039ED08);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_18039ED08);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
