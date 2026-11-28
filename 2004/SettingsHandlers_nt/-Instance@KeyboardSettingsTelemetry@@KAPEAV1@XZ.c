/*
 * XREFs of ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x1800C4034
 * Callers:
 *     SystemSettings::DataModel::__SetValue @ 0x1800C4144 (SystemSettings--DataModel--__SetValue.c)
 * Callees:
 *     ?Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800C3F00 (-Provider@KeyboardSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     atexit @ 0x180237078 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

struct KeyboardSettingsTelemetry *KeyboardSettingsTelemetry::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`KeyboardSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    qword_1803A3CE0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    Context = &qword_1803A3CE0;
    atexit(_lambda_a2a32400a10dc37f726a99b9d0b97a08_::_lambda_invoker_cdecl_);
    qword_1803A3CE8 = (__int64)KeyboardSettingsTraceLogging::Provider();
    byte_1803A3CF0 = 0;
    dword_1803A3CF4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803A3CE0 + 8))(&qword_1803A3CE0);
    InitOnceComplete(&`KeyboardSettingsTelemetry::Instance'::`2'::wrapper, 0, &qword_1803A3CE0);
  }
  return (struct KeyboardSettingsTelemetry *)Context;
}
