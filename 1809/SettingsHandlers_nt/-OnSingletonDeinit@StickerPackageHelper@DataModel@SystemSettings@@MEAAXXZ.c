/*
 * XREFs of ?OnSingletonDeinit@StickerPackageHelper@DataModel@SystemSettings@@MEAAXXZ @ 0x180043690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::StickerPackageHelper::OnSingletonDeinit(
        __int64 this,
        __int64 a2,
        __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::ReportUsageToService(this, a2, a3);
}
