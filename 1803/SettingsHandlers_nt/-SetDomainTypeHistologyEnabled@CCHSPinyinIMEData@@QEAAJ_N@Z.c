/*
 * XREFs of ?SetDomainTypeHistologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801482A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeHistologyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x1000000000000uLL, a2);
}
