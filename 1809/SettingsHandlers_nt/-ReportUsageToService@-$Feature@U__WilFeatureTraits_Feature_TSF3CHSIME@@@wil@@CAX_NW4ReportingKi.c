/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TSF3CHSIME@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800520E0
 * Callers:
 *     ?IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051E44 (-IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_TSF3CHSIME@@@wil@@SA_NXZ @ 0x180052EE4 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_TSF3CHSIME@@@wil@@SA_NXZ.c)
 *     ?get_IsApplicable@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800533F0 (-get_IsApplicable@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18002C068 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TSF3CHSIME@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18004F90C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TSF3CHSIME@@@wil@@CA-AW4wil_.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_TSF3CHSIME>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  int v4; // [rsp+58h] [rbp+20h] BYREF
  __int16 v5; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v3) = BYTE5(a3);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_TSF3CHSIME>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_TSF3CHSIME>::GetCachedFeatureEnabledState(
      a1,
      a2,
      (enum FEATURE_CHANGE_TIME)a3);
  LOBYTE(v3) = 0;
  v4 = 0;
  v5 = v3;
  wil::details::ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_TSF3CHSIME>::GetFeaturePropertyCache'::`2'::data,
    0xC766E8u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    0,
    3u);
}
