/*
 * XREFs of ?SetDomainTypeChemicalEngineeringEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeChemicalEngineeringEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x100000uLL, a2);
}
