/*
 * XREFs of ?Release@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180089050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 16);
}
