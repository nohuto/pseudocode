/*
 * XREFs of ?Release@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800890E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 8);
}
