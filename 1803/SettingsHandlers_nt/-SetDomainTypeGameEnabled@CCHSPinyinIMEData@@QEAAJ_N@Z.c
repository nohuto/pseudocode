/*
 * XREFs of ?SetDomainTypeGameEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGameEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 2uLL, a2);
}
