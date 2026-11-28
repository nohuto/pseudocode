/*
 * XREFs of ?SetDomainTypeGeographyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGeographyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x400uLL, a2);
}
