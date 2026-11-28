/*
 * XREFs of ?Release@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180084BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 16);
}
