/*
 * XREFs of ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18002ADF0
 * Callers:
 *     <none>
 * Callees:
 *     ?set_IsColorFilteringEnabled@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAX_N@Z @ 0x18002AED8 (-set_IsColorFilteringEnabled@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAX_N@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1800775F4 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z @ 0x180078B88 (-UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z.c)
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800CBE10 (-DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringActiveSetting::DoSetValue(
        SystemSettings::DataModel::ColorFilteringSettingState **this,
        bool a2)
{
  BOOL v2; // edi

  v2 = a2;
  SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(
    (SystemSettings::DataModel::CInBoxATRegBoolSetting *)this,
    a2);
  SystemSettings::DataModel::ColorFilteringSettingState::set_IsColorFilteringEnabled(this[35], v2);
  ColorFiltering::ColorFilterHelper::UpdateTransferSettingsActive(v2);
  ColorFilteringSettingsChanged();
  return SetInboxATAutoStart(*(unsigned int *)(*((_QWORD *)this[11] + 4) + 200LL), v2);
}
