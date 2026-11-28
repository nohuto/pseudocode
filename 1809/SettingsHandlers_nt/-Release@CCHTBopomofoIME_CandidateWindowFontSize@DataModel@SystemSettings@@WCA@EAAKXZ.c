/*
 * XREFs of ?Release@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x180089020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 32);
}
