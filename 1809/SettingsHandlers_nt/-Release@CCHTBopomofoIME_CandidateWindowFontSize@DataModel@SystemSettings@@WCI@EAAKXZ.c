/*
 * XREFs of ?Release@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x180089030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 40);
}
