/*
 * XREFs of ?IsDomainTypeAstronomyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeAstronomyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 13) & 0x1000000000LL) != 0;
}
