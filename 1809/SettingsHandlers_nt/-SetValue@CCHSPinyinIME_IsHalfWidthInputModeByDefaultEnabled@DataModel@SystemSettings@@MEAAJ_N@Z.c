/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled::SetValue(
        CCHSPinyinIMEData **this,
        bool a2)
{
  return CCHSPinyinIMEData::SetHalfWidthInputModeByDefaultEnabled(this[30], a2);
}
