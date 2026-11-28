/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180013DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 92LL);
}
