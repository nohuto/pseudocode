/*
 * XREFs of ?IsDomainTypeOceanographyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeOceanographyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x40000LL) != 0;
}
