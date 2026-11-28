/*
 * XREFs of ?ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801971D0
 * Callers:
 *     ??$ShowRecommendedAppsSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z @ 0x180196424 (--$ShowRecommendedAppsSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z @ 0x1801973B8 (-get@-$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z.c)
 */

void __fastcall PenSettingsTelemetry::ShowRecommendedAppsSettingChanged_(
        PenSettingsTelemetry *this,
        unsigned __int8 a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  int v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v3 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<PenSettingsLogging>::get(
                                           this,
                                           lambda_69484c49dd24e69b3329e5794dcebd1b_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v3 > 5u )
  {
    if ( TlgKeywordOn(v3, 0x800000000000uLL) )
    {
      v9 = 0;
      v5 = a2;
      v7 = &v5;
      v8 = 4;
      TlgWrite(v4, &unk_1802E52DD, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
