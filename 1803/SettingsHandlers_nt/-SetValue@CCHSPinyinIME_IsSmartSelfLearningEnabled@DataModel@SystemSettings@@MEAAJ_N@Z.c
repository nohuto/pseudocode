/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18004A5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled::SetValue(
        CCHSPinyinIMEData **this,
        bool a2)
{
  return CCHSPinyinIMEData::SetSmartSelfLearningEnabled(this[30], a2);
}
