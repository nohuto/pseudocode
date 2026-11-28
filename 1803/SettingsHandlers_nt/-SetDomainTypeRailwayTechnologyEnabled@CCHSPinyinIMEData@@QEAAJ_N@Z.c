/*
 * XREFs of ?SetDomainTypeRailwayTechnologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeRailwayTechnologyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x2000000000uLL, a2);
}
