/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003FAAC
 * Callers:
 *     ?GetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003F4F0 (-GetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?SetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18003FB70 (-SetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?OnSingletonDeinit@StickerPackageHelper@DataModel@SystemSettings@@MEAAXXZ @ 0x180043690 (-OnSingletonDeinit@StickerPackageHelper@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?OnSingletonInit@StickerPackageHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x1800436A0 (-OnSingletonInit@StickerPackageHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18002C068 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18003F2E4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@wi.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  int v4; // [rsp+58h] [rbp+20h] BYREF
  __int16 v5; // [rsp+5Ch] [rbp+24h]

  HIBYTE(v3) = BYTE5(a3);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetCachedFeatureEnabledState(
      a1,
      a2,
      (enum FEATURE_CHANGE_TIME)a3);
  LOBYTE(v3) = 0;
  v4 = 0;
  v5 = v3;
  wil::details::ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetFeaturePropertyCache'::`2'::data,
    0xC64842u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    0,
    3u);
}
