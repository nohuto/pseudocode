/*
 * XREFs of ?IsDomainTypeMathematicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeMathematicsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 13) & 0x400000000LL) != 0;
}
