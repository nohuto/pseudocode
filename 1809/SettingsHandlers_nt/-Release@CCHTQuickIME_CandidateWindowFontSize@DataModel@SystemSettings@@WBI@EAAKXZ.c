/*
 * XREFs of ?Release@CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x180089380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_CandidateWindowFontSize::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 24);
}
