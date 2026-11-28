/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::SetValue(
        CCHSPinyinIMEData **this,
        bool a2)
{
  return CCHSPinyinIMEData::SetDynamicCandidateRankingEnabled(this[30], a2);
}
