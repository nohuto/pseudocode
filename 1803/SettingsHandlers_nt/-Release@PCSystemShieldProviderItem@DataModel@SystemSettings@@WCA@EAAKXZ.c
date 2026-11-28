/*
 * XREFs of ?Release@PCSystemShieldProviderItem@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x180084C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 32);
}
