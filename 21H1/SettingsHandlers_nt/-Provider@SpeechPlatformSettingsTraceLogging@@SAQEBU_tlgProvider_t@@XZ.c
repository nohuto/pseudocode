/*
 * XREFs of ?Provider@SpeechPlatformSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800CEE44
 * Callers:
 *     ?SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800CBAD0 (-SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800CC690 (-SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ??$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ@Z @ 0x1800CE73C (--$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ.c)
 *     ??$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z @ 0x1800CE810 (--$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x1802357F8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *SpeechPlatformSettingsTraceLogging::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`SpeechPlatformSettingsTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_180398C78;
    qword_180398C78 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180398C90 = &`SpeechPlatformSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_d803ef671bcfac279c3f7298d2d2a9cf_::_lambda_invoker_cdecl_);
    qword_180398C80 = (__int64)qword_180398C90;
    byte_180398C88 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_180398C90);
    dword_180398C8C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180398C78 + 8))(&qword_180398C78);
    InitOnceComplete(&`SpeechPlatformSettingsTraceLogging::Instance'::`2'::wrapper, 0, &qword_180398C78);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
