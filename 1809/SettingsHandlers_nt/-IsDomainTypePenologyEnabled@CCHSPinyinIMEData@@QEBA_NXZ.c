/*
 * XREFs of ?IsDomainTypePenologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypePenologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 13) & 0x4000000000LL) != 0;
}
