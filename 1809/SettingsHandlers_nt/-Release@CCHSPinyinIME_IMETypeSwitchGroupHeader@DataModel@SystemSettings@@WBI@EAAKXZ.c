/*
 * XREFs of ?Release@CCHSPinyinIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x180088E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IMETypeSwitchGroupHeader::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 24);
}
