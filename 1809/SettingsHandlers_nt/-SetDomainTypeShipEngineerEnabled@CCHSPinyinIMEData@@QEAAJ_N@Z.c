/*
 * XREFs of ?SetDomainTypeShipEngineerEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801567F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeShipEngineerEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x80uLL, a2);
}
