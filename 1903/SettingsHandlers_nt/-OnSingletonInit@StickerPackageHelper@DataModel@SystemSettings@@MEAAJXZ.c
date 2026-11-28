/*
 * XREFs of ?OnSingletonInit@StickerPackageHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180054720
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180050B1C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@wil@@CAX_N.c)
 */

__int64 __fastcall SystemSettings::DataModel::StickerPackageHelper::OnSingletonInit(
        SystemSettings::DataModel::StickerPackageHelper *this,
        __int64 a2,
        __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::ReportUsageToService((__int64)this, a2, a3);
  return 0LL;
}
