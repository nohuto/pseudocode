/*
 * XREFs of ?IsUserCloudClipboardCapable@DataModel@SystemSettings@@YA_NXZ @ 0x180071890
 * Callers:
 *     ?get_IsApplicable@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800722E0 (-get_IsApplicable@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CCloudClipboardDescription@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180072360 (-get_IsApplicable@CCloudClipboardDescription@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CDPCloudClipboardMonitor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180071A84 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CDPCloudClipboardMonitor@@@wil@@CAX_.c)
 */

bool __fastcall SystemSettings::DataModel::IsUserCloudClipboardCapable(SystemSettings::DataModel *this)
{
  wil::Feature<__WilFeatureTraits_Feature_CDPCloudClipboardMonitor>::ReportUsageToService(this);
  return 0;
}
