/*
 * XREFs of ?Release@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x1800890F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 16);
}
