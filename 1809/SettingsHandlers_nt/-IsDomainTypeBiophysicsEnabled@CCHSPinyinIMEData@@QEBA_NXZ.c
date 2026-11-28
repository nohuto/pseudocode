/*
 * XREFs of ?IsDomainTypeBiophysicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeBiophysicsEnabled(CCHSPinyinIMEData *this)
{
  return HIDWORD(*((_QWORD *)this + 13)) & 1;
}
