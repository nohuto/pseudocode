/*
 * XREFs of ??$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z @ 0x1801082B4
 * Callers:
 *     SystemSettings::DataModel::__SetValue @ 0x1800409F4 (SystemSettings--DataModel--__SetValue.c)
 * Callees:
 *     atexit @ 0x180019678 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18002BBE0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ??1Completer@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180108460 (--1Completer@-$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x18010870C (-Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z @ 0x180108820 (-SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z.c)
 */

void __fastcall KeyboardSettingsTelemetry::SettingChanged<unsigned short const * &,bool &>(
        const unsigned __int16 **a1,
        bool *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  KeyboardSettingsTelemetry *v5; // rcx
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+50h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+20h] BYREF

  v4 = KeyboardSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`KeyboardSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v6 = &`KeyboardSettingsTelemetry::Instance'::`2'::wrapper;
        Context = &qword_1803EE560;
        qword_1803EE560 = (__int64)&PersonalizeSettingsLogging::`vftable';
        atexit(lambda_a2a32400a10dc37f726a99b9d0b97a08_::_lambda_invoker_cdecl_);
        v7 = 0;
        wil::details::static_lazy<KeyboardSettingsTelemetry>::Completer::~Completer(&v6);
      }
    }
    KeyboardSettingsTelemetry::SettingChanged_(v5, *a1, *a2);
  }
}
