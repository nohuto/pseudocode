/*
 * XREFs of ?Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800C3F00
 * Callers:
 *     ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x1800C4034 (-Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1800C4144 (SystemSettings--DataModel--__SetValue.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180001530 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x180237078 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *KeyboardSettingsTraceLogging::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`KeyboardSettingsTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_1803A3CB8;
    qword_1803A3CB8 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1803A3CD0 = &`KeyboardSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_62133a56878716306789a7121f064954_::_lambda_invoker_cdecl_);
    qword_1803A3CC0 = (__int64)qword_1803A3CD0;
    byte_1803A3CC8 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_1803A3CD0);
    dword_1803A3CCC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803A3CB8 + 8))(&qword_1803A3CB8);
    InitOnceComplete(&`KeyboardSettingsTraceLogging::Instance'::`2'::wrapper, 0, &qword_1803A3CB8);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
