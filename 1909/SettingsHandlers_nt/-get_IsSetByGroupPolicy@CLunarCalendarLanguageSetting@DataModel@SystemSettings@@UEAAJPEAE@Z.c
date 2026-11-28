/*
 * XREFs of ?get_IsSetByGroupPolicy@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013BFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLunarCalendarLanguageTypeFromPolicy@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAA?AW4LunarCalendarLanguageType@4_bond_enumerators@Data@Windows@@PEAE@Z @ 0x18013AB4C (-_GetLunarCalendarLanguageTypeFromPolicy@CLunarCalendarLanguageSetting@DataModel@SystemSettings@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this,
        char *a2)
{
  SystemSettings::DataModel::CLunarCalendarLanguageSetting::_GetLunarCalendarLanguageTypeFromPolicy((__int64)this, a2);
  return 0LL;
}
