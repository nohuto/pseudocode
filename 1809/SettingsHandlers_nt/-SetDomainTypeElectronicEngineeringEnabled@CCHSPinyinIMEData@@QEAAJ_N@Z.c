/*
 * XREFs of ?SetDomainTypeElectronicEngineeringEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeElectronicEngineeringEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 1uLL, a2);
}
