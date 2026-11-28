/*
 * XREFs of ?Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ @ 0x180184B2C
 * Callers:
 *     ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801850D0 (-SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801853D0 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 * Callees:
 *     ?Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180091DA4 (-Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     atexit @ 0x1802357F8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

struct VirtualDesktopsSettingsTelemetry *VirtualDesktopsSettingsTelemetry::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    qword_1803A2E60 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    Context = &qword_1803A2E60;
    atexit(_lambda_0735eef19d5eefb37bef2da38be7a22d_::_lambda_invoker_cdecl_);
    qword_1803A2E68 = (__int64)WindowManagementLogging::Provider();
    byte_1803A2E70 = 0;
    dword_1803A2E74 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803A2E60 + 8))(&qword_1803A2E60);
    InitOnceComplete(&`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper, 0, &qword_1803A2E60);
  }
  return (struct VirtualDesktopsSettingsTelemetry *)Context;
}
