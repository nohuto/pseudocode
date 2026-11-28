/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSuperAbbreviatedPinyinEnabled::SetValue(
        CCHSPinyinIMEData **this,
        bool a2)
{
  return CCHSPinyinIMEData::SetSuperAbbreviatedPinyinEnabled(this[30], a2);
}
