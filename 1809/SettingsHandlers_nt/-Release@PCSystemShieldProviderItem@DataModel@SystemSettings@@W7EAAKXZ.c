/*
 * XREFs of ?Release@PCSystemShieldProviderItem@DataModel@SystemSettings@@W7EAAKXZ @ 0x18008A6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 8);
}
