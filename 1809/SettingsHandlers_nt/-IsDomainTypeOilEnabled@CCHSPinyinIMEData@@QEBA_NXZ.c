/*
 * XREFs of ?IsDomainTypeOilEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeOilEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 13) & 0x200000000LL) != 0;
}
