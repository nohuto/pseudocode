/*
 * XREFs of ?Release@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x180089070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 32);
}
