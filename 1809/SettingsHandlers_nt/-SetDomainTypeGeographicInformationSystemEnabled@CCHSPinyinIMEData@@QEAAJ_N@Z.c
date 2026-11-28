/*
 * XREFs of ?SetDomainTypeGeographicInformationSystemEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGeographicInformationSystemEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x200uLL, a2);
}
