/*
 * XREFs of ?SetDomainTypeChemistryEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeChemistryEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x200000uLL, a2);
}
