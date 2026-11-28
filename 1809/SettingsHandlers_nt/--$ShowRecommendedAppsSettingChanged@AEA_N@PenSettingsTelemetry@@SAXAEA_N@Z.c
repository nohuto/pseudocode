/*
 * XREFs of ??$ShowRecommendedAppsSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z @ 0x1801C1A24
 * Callers:
 *     ?SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801C26F0 (-SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x180019678 (atexit.c)
 *     ?IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z @ 0x180058C04 (-IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z.c)
 *     ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801C1D3C (--1Completer@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801C27D0 (-ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 */

void __fastcall PenSettingsTelemetry::ShowRecommendedAppsSettingChanged<bool &>(bool *a1)
{
  PenSettingsTelemetry *v2; // rcx
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF
  LPVOID Context; // [rsp+50h] [rbp+18h] BYREF

  if ( PenSettingsTelemetry::IsEnabled() )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`PenSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v3 = &`PenSettingsTelemetry::Instance'::`2'::wrapper;
        Context = &qword_1803EA4D0;
        qword_1803EA4D0 = (__int64)&PersonalizeSettingsLogging::`vftable';
        atexit(lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
        v4 = 0;
        wil::details::static_lazy<PenSettingsTelemetry>::Completer::~Completer(&v3);
      }
    }
    PenSettingsTelemetry::ShowRecommendedAppsSettingChanged_(v2, *a1);
  }
}
