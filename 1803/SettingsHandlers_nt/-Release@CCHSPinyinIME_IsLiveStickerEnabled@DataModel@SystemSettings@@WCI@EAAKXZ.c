/*
 * XREFs of ?Release@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x1800838B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 40);
}
