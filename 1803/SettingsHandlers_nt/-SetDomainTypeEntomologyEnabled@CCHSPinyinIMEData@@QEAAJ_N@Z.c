/*
 * XREFs of ?SetDomainTypeEntomologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801481E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeEntomologyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x2000000uLL, a2);
}
