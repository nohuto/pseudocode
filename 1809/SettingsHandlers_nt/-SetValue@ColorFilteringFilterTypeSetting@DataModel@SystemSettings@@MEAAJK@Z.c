/*
 * XREFs of ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18002AE70
 * Callers:
 *     <none>
 * Callees:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1800775F4 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x180078C64 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z.c)
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800CD2C0 (-SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::SetValue(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this,
        unsigned int a2)
{
  SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(this, a2);
  ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(a2);
  ColorFilteringSettingsChanged();
  return 0LL;
}
