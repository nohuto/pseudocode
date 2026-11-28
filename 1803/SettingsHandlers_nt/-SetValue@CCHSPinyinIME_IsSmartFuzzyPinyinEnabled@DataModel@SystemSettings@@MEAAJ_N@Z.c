/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled::SetValue(
        CCHSPinyinIMEData **this,
        bool a2)
{
  return CCHSPinyinIMEData::SetSmartFuzzyPinyinEnabled(this[30], a2);
}
