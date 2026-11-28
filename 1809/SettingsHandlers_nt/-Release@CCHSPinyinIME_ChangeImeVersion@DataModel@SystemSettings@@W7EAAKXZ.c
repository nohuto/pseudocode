/*
 * XREFs of ?Release@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@W7EAAKXZ @ 0x180088D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 8);
}
