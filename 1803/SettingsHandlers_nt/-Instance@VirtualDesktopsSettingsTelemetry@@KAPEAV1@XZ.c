/*
 * XREFs of ?Instance@VirtualDesktopsSettingsTelemetry@@KAPEAV1@XZ @ 0x1801E23E0
 * Callers:
 *     ??$AltTabFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z @ 0x1801E1C44 (--$AltTabFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z.c)
 *     ??$TaskbarFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z @ 0x1801E1CDC (--$TaskbarFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z.c)
 * Callees:
 *     atexit @ 0x1800190A8 (atexit.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801E0F18 (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct VirtualDesktopsSettingsTelemetry *VirtualDesktopsSettingsTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v1 = &`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1804717D0;
    qword_1804717D0 = (__int64)&PersonalizeSettingsLogging::`vftable';
    atexit(lambda_0735eef19d5eefb37bef2da38be7a22d_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct VirtualDesktopsSettingsTelemetry *)Context;
}
