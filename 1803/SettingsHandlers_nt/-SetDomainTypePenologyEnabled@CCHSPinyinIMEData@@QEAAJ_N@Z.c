/*
 * XREFs of ?SetDomainTypePenologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801483B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypePenologyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x4000000000uLL, a2);
}
