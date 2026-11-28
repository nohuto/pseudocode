/*
 * XREFs of ?IsDomainTypeRailwayTechnologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeRailwayTechnologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 13) & 0x2000000000LL) != 0;
}
