/*
 * XREFs of ?Release@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x1800827A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 16);
}
