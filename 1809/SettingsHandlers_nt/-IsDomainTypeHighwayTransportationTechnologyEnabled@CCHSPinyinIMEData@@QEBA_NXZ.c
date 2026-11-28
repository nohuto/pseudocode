/*
 * XREFs of ?IsDomainTypeHighwayTransportationTechnologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeHighwayTransportationTechnologyEnabled(CCHSPinyinIMEData *this)
{
  return HIWORD(*((_DWORD *)this + 26)) & 1;
}
