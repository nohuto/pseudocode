/*
 * XREFs of ?Release@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x180088DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 32);
}
