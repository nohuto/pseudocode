/*
 * XREFs of ?IsDomainTypePsychologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypePsychologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 13) & 0x40000000000LL) != 0;
}
