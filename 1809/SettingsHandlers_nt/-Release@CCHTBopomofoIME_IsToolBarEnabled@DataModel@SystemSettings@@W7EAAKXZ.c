/*
 * XREFs of ?Release@CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@W7EAAKXZ @ 0x180089180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 8);
}
