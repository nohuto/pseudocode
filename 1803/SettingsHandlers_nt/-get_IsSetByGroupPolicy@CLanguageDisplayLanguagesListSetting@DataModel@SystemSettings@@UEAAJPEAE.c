/*
 * XREFs of ?get_IsSetByGroupPolicy@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180047DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *this,
        unsigned __int8 *a2)
{
  *a2 = CLanguageSettings::s_fIsLanguageGroupPolicyEnabled;
  return 0LL;
}
