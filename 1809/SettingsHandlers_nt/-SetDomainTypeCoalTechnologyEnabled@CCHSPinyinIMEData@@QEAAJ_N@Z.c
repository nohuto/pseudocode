/*
 * XREFs of ?SetDomainTypeCoalTechnologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeCoalTechnologyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x10000000uLL, a2);
}
