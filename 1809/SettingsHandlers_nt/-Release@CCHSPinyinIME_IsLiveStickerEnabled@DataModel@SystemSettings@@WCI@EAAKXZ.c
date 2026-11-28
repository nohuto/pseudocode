/*
 * XREFs of ?Release@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x180088EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 40);
}
