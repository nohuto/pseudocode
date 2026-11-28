/*
 * XREFs of ?SetDomainTypeHighwayTransportationTechnologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeHighwayTransportationTechnologyEnabled(
        CCHSPinyinIMEData *this,
        bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x10000uLL, a2);
}
