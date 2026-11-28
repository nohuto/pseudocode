/*
 * XREFs of ?Release@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x18008A700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 16);
}
