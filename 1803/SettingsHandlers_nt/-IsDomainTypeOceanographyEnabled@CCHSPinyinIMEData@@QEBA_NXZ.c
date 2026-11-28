/*
 * XREFs of ?IsDomainTypeOceanographyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeOceanographyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x40000LL) != 0;
}
