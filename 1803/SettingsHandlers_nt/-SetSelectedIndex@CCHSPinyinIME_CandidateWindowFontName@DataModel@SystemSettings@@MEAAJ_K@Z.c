/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18014D370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName *this,
        __int64 a2)
{
  return CCHSIMEDataBase::SetCandidateWindowFontName(*((_QWORD *)this + 37), *((_QWORD *)this + 38) + 24 * a2);
}
