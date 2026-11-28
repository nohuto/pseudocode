/*
 * XREFs of ?SetDomainTypeAnatomyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeAnatomyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x1000000uLL, a2);
}
