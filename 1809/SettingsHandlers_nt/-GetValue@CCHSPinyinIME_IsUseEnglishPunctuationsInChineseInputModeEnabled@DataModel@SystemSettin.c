/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180013E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 90LL);
}
