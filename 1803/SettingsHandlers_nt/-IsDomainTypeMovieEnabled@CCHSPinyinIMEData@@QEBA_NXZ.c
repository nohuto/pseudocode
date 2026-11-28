/*
 * XREFs of ?IsDomainTypeMovieEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeMovieEnabled(CCHSPinyinIMEData *this)
{
  return (*((_BYTE *)this + 96) & 0x10) != 0;
}
