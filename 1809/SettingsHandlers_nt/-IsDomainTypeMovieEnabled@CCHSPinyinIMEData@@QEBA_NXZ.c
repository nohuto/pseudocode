/*
 * XREFs of ?IsDomainTypeMovieEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeMovieEnabled(CCHSPinyinIMEData *this)
{
  return (*((_BYTE *)this + 104) & 0x10) != 0;
}
