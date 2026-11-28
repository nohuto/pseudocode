/*
 * XREFs of ?Release@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@W7EAAKXZ @ 0x180088FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 8);
}
