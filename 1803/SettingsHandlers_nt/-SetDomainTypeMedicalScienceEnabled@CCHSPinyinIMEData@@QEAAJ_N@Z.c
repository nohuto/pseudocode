/*
 * XREFs of ?SetDomainTypeMedicalScienceEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMedicalScienceEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x200000000000uLL, a2);
}
