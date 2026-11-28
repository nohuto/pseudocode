/*
 * XREFs of ?IsDomainTypeMicrobiologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeMicrobiologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 13) & 0x8000000000LL) != 0;
}
