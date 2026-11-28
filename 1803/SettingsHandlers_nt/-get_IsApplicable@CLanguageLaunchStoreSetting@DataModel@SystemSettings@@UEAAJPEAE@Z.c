/*
 * XREFs of ?get_IsApplicable@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180047CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageLaunchStoreSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageLaunchStoreSetting *this,
        bool *a2)
{
  bool v2; // cl

  v2 = 0;
  if ( *(_BYTE *)(qword_18046DDF8 + 32) && !CLanguageSettings::s_fIsStoreGroupPolicyEnabled )
    v2 = !CLanguageSettings::s_fIsSingleLanguageSKU;
  *a2 = v2;
  return 0LL;
}
