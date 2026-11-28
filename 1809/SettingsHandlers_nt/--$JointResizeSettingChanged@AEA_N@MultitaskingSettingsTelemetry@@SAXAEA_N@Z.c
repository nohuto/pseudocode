/*
 * XREFs of ??$JointResizeSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801E0C60
 * Callers:
 *     ?SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E1EA0 (-SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x180019678 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18002BBE0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801E14DC (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x1801E1C50 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801E1CD4 (-JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 */

void __fastcall MultitaskingSettingsTelemetry::JointResizeSettingChanged<bool &>(bool *a1)
{
  wil::TraceLoggingProvider *v2; // rax
  MultitaskingSettingsTelemetry *v3; // rcx
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF
  LPVOID Context; // [rsp+50h] [rbp+18h] BYREF

  v2 = MultitaskingSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v2) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`MultitaskingSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v4 = &`MultitaskingSettingsTelemetry::Instance'::`2'::wrapper;
        Context = &qword_1803EEA70;
        qword_1803EEA70 = (__int64)&PersonalizeSettingsLogging::`vftable';
        atexit(lambda_ebffbe2b900d6a30ab88af8ed3f0b94e_::_lambda_invoker_cdecl_);
        v5 = 0;
        wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer(&v4);
      }
    }
    MultitaskingSettingsTelemetry::JointResizeSettingChanged_(v3, *a1);
  }
}
