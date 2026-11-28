/*
 * XREFs of ?SetDomainTypeElectricPowerEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801563F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeElectricPowerEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x2000uLL, a2);
}
