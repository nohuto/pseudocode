/*
 * XREFs of ?SetDomainTypePaleontologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801483A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypePaleontologyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x20000uLL, a2);
}
