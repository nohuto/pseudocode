/*
 * XREFs of ?Release@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800891D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 8);
}
