/*
 * XREFs of ?Release@CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x1800893A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_CandidateWindowFontSize::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 40);
}
