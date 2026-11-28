/*
 * XREFs of ?SetDomainTypeAstronomyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeAstronomyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x1000000000uLL, a2);
}
