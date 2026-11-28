/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsNumPadInputEnabled::SetValue(
        CCHSPinyinIMEData **this,
        bool a2)
{
  return CCHSPinyinIMEData::SetNumPadInputEnabled(this[30], a2);
}
