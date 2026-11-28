/*
 * XREFs of ?IsDomainTypeGeographyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeGeographyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x400LL) != 0;
}
