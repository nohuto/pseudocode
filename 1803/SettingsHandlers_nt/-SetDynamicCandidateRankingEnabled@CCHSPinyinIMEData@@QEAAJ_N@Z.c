/*
 * XREFs of ?SetDynamicCandidateRankingEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801574F4
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DA30 (-SetValue@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x1801567D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18015D35C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetDynamicCandidateRankingEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 144) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"Enable Dynamic Candidate Ranking",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 144) = a2;
  }
  return result;
}
