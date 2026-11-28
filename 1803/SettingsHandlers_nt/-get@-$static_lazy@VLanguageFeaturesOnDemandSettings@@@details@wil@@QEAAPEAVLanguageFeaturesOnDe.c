/*
 * XREFs of ?get@?$static_lazy@VLanguageFeaturesOnDemandSettings@@@details@wil@@QEAAPEAVLanguageFeaturesOnDemandSettings@@P6AXXZ@Z @ 0x18016D7EC
 * Callers:
 *     ?Provider@LanguageFeaturesOnDemandSettings@@SAQEBU_TlgProvider_t@@XZ @ 0x18016C5B0 (-Provider@LanguageFeaturesOnDemandSettings@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?StartActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAXXZ @ 0x18016C8D0 (-StartActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAX.c)
 *     ?Stop@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18016CA04 (-Stop@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?StopActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@MEAAXXZ @ 0x18016CB30 (-StopActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@MEAAXX.c)
 *     ?zInternalStart@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18016D8D8 (-zInternalStart@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?StartActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180170164 (-StartActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QE.c)
 *     ?StopActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@MEAAXXZ @ 0x180170280 (-StopActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@MEA.c)
 * Callees:
 *     atexit @ 0x1800190A8 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800B28A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

_QWORD *__fastcall wil::details::static_lazy<LanguageFeaturesOnDemandSettings>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(
         &`LanguageFeaturesOnDemandSettings::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v5,
         (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_18046D2B8;
    qword_18046D2B8[0] = &PersonalizeSettingsLogging::`vftable';
    qword_18046D2D0 = (struct _TlgProvider_t *)&`LanguageFeaturesOnDemandSettings::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18046D2B8, qword_18046D2D0, v3);
    InitOnceComplete(&`LanguageFeaturesOnDemandSettings::Instance'::`2'::wrapper, 0, qword_18046D2B8);
  }
  return v6;
}
