/*
 * XREFs of ?Instance@ShellModeSettingsTelemetry@@KAPEAV1@XZ @ 0x180093438
 * Callers:
 *     ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800943C0 (-SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 * Callees:
 *     ?Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180093274 (-Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     atexit @ 0x180239798 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

struct ShellModeSettingsTelemetry *ShellModeSettingsTelemetry::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`ShellModeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    qword_1803A8CE0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    Context = &qword_1803A8CE0;
    atexit(_lambda_dbfc46ae628020ecedff2ee0618cb643_::_lambda_invoker_cdecl_);
    qword_1803A8CE8 = (__int64)WindowManagementLogging::Provider();
    byte_1803A8CF0 = 0;
    dword_1803A8CF4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803A8CE0 + 8))(&qword_1803A8CE0);
    InitOnceComplete(&`ShellModeSettingsTelemetry::Instance'::`2'::wrapper, 0, &qword_1803A8CE0);
  }
  return (struct ShellModeSettingsTelemetry *)Context;
}
