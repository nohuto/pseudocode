/*
 * XREFs of ?SetDomainTypeGeologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeGeologyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x1000uLL, a2);
}
