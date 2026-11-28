/*
 * XREFs of ?Release@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@W7EAAKXZ @ 0x180089130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 8);
}
