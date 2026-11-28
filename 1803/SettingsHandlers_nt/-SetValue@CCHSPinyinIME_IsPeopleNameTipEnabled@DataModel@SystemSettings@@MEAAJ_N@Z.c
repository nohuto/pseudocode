/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled::SetValue(
        CCHSPinyinIMEData **this,
        bool a2)
{
  return CCHSPinyinIMEData::SetPeopleNameTipEnabled(this[30], a2);
}
