/*
 * XREFs of ?SetDomainTypeGeophysicsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGeophysicsEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x800uLL, a2);
}
