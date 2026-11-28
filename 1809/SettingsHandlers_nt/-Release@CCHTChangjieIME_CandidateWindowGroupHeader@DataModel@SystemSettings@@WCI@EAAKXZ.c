/*
 * XREFs of ?Release@CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x1800892B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowGroupHeader::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 40);
}
