/*
 * XREFs of ?GetInstallationFailedDescriptionText@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@SAJPEBV123@PEAPEAUIInspectable@@@Z @ 0x18016FB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetInstallationFailedDescriptionText(
        const struct SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *a1,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  return SystemSettings::DataModel::GetResourceStringValue(
           (SystemSettings::DataModel *)L"SystemSettings_Language_LanguageFeatureOnDemandInstallationFailed",
           a2,
           a3);
}
