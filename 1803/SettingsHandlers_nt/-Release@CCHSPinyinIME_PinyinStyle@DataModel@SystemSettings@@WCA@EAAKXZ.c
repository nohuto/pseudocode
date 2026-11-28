/*
 * XREFs of ?Release@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x180083920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 32);
}
