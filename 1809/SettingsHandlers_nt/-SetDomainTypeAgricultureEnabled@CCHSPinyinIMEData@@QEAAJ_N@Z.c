/*
 * XREFs of ?SetDomainTypeAgricultureEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeAgricultureEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x20000000uLL, a2);
}
