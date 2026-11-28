/*
 * XREFs of ?IsDomainTypePsychologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypePsychologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 12) & 0x40000000000LL) != 0;
}
