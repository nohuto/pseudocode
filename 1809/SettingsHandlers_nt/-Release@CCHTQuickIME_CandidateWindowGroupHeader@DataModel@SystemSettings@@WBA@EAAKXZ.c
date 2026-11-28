/*
 * XREFs of ?Release@CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x1800893C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_CandidateWindowGroupHeader::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 16);
}
