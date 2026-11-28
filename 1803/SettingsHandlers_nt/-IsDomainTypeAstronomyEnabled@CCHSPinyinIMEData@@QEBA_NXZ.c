/*
 * XREFs of ?IsDomainTypeAstronomyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeAstronomyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 12) & 0x1000000000LL) != 0;
}
