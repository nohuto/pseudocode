/*
 * XREFs of ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x18012440C
 * Callers:
 *     SystemSettings::DataModel::__SetValue @ 0x180051F88 (SystemSettings--DataModel--__SetValue.c)
 * Callees:
 *     atexit @ 0x180019B38 (atexit.c)
 *     ??1Completer@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180124204 (--1Completer@-$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct KeyboardSettingsTelemetry *KeyboardSettingsTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`KeyboardSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v1 = &`KeyboardSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180374E08;
    qword_180374E08 = (__int64)&VoiceDownloadTraceLogging::`vftable';
    atexit(lambda_a2a32400a10dc37f726a99b9d0b97a08_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<KeyboardSettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct KeyboardSettingsTelemetry *)Context;
}
