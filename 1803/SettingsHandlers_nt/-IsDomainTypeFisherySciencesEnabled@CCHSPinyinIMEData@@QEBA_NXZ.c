/*
 * XREFs of ?IsDomainTypeFisherySciencesEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeFisherySciencesEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 12) & 0x800000000LL) != 0;
}
