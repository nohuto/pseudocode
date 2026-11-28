/*
 * XREFs of ?Release@CCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@W7EAAKXZ @ 0x180089310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 8);
}
