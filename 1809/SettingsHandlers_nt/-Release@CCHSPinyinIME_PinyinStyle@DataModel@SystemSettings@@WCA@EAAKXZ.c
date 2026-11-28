/*
 * XREFs of ?Release@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x1800827C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 32);
}
