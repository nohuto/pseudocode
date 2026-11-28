/*
 * XREFs of ?SetDomainTypeZoologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeZoologyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x8000uLL, a2);
}
