/*
 * XREFs of ?GetInstallationFailedLinkDescriptionText@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@SAJPEBV123@PEAPEAUIInspectable@@@Z @ 0x180054040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetInstallationFailedLinkDescriptionText(
        const struct SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *a1,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  return SystemSettings::DataModel::GetResourceStringValue(
           (SystemSettings::DataModel *)L"SystemSettings_Language_LanguageFeatureOnDemandInstallationFailedDetails",
           a2,
           a3);
}
