/*
 * XREFs of ?Release@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x180088E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 32);
}
