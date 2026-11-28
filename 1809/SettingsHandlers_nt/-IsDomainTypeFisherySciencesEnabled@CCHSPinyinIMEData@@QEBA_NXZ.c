/*
 * XREFs of ?IsDomainTypeFisherySciencesEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeFisherySciencesEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 13) & 0x800000000LL) != 0;
}
