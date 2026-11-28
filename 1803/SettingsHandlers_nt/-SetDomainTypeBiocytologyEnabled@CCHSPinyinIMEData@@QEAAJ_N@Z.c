/*
 * XREFs of ?SetDomainTypeBiocytologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801480F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeBiocytologyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x20000000000uLL, a2);
}
