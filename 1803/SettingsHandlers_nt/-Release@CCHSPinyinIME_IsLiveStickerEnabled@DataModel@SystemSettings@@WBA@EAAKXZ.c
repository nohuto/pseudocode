/*
 * XREFs of ?Release@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180083880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 16);
}
