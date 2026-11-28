/*
 * XREFs of ?Release@CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x180089490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 40);
}
