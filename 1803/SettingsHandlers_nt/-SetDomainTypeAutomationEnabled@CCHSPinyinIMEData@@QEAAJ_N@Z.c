/*
 * XREFs of ?SetDomainTypeAutomationEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801480D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeAutomationEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x20uLL, a2);
}
