/*
 * XREFs of ?SetDomainTypeGameEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801564D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGameEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 2uLL, a2);
}
