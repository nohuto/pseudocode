/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled::SetValue(CCHSPinyinIMEData **this, bool a2)
{
  return CCHSPinyinIMEData::SetUModeEnabled(this[30], a2);
}
