/*
 * XREFs of ?Release@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x180089060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 24);
}
