/*
 * XREFs of ?Release@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180089190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 16);
}
