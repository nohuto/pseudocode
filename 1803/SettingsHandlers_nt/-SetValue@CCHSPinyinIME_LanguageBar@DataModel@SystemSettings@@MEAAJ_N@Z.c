/*
 * XREFs of ?SetValue@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_LanguageBar::SetValue(CCHSIMEDataBase **this, bool a2)
{
  return CCHSIMEDataBase::SetLanguageBarEnabled(this[30], a2);
}
