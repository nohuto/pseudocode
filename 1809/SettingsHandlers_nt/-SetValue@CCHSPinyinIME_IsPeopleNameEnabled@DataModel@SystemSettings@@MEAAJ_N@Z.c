/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameEnabled::SetValue(
        CCHSPinyinIMEData **this,
        bool a2)
{
  return CCHSPinyinIMEData::SetPeopleNameEnabled(this[30], a2);
}
