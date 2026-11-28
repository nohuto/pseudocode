/*
 * XREFs of ?Release@CCHSPinyinIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x180088DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTimeGroupHeader::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 24);
}
