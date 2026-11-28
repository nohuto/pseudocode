/*
 * XREFs of ?IsDomainTypeBiophysicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeBiophysicsEnabled(CCHSPinyinIMEData *this)
{
  return HIDWORD(*((_QWORD *)this + 12)) & 1;
}
