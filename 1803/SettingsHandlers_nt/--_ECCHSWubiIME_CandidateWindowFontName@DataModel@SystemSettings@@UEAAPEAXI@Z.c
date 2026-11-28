/*
 * XREFs of ??_ECCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129640
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAA@XZ @ 0x180126880 (--1CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName *__fastcall SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName::~CCHSWubiIME_CandidateWindowFontName(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
