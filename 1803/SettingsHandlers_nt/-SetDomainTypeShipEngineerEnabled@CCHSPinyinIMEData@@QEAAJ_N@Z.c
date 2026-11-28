/*
 * XREFs of ?SetDomainTypeShipEngineerEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeShipEngineerEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x80uLL, a2);
}
