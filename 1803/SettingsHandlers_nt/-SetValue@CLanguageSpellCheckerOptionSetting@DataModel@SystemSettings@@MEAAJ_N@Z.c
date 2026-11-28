/*
 * XREFs of ?SetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1801137D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::SetValue(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *this,
        unsigned __int8 a2)
{
  return CTextServicesData::SetSpellCheckerOptionItemValue(
           *((CTextServicesData **)this + 26),
           **((const unsigned __int16 ***)this + 27),
           a2);
}
