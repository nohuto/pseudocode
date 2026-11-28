/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180050FEC
 * Callers:
 *     ?GetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180050A30 (-GetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?SetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800510B0 (-SetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?OnSingletonDeinit@StickerPackageHelper@DataModel@SystemSettings@@MEAAXXZ @ 0x180054BE0 (-OnSingletonDeinit@StickerPackageHelper@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?OnSingletonInit@StickerPackageHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180054BF0 (-OnSingletonInit@StickerPackageHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180050854 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@wi.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800D87E8 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v4; // [rsp+54h] [rbp+1Ch]
  int v5; // [rsp+58h] [rbp+20h] BYREF
  __int16 v6; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v4) = BYTE5(a3);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetCachedFeatureEnabledState(
      a1,
      a2,
      (enum FEATURE_CHANGE_TIME)a3);
  LOBYTE(v4) = 0;
  v5 = 0;
  v6 = v4;
  return wil_details_FeaturePropertyCache_ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetFeaturePropertyCache'::`2'::data,
           12994626LL,
           &v5,
           0LL,
           3);
}
