/*
 * XREFs of ?Release@CCHTChangjieIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180089230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 16);
}
