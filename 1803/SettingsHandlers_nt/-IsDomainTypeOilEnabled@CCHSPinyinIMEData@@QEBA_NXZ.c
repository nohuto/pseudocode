/*
 * XREFs of ?IsDomainTypeOilEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeOilEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 12) & 0x200000000LL) != 0;
}
