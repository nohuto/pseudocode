/*
 * XREFs of ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x180177C40
 * Callers:
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180058ABC (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 * Callees:
 *     atexit @ 0x1800190A8 (atexit.c)
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180175450 (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct ThemeSettingsTelemetry *ThemeSettingsTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v1 = &`ThemeSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_18046D300;
    qword_18046D300 = (__int64)&PersonalizeSettingsLogging::`vftable';
    atexit(lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct ThemeSettingsTelemetry *)Context;
}
