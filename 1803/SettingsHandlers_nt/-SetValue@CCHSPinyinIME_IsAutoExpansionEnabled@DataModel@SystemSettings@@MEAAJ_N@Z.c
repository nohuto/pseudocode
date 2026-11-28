/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::SetValue(
        CCHSPinyinIMEData **this,
        bool a2)
{
  return CCHSPinyinIMEData::SetAutoExpansionEnabled(this[30], a2);
}
