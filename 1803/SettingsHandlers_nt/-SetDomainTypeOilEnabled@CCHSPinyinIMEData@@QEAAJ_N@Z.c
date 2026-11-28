/*
 * XREFs of ?SetDomainTypeOilEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeOilEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x200000000uLL, a2);
}
