/*
 * XREFs of ?SetDomainTypeMovieEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMovieEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x10uLL, a2);
}
