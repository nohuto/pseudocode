/*
 * XREFs of ?SetDomainTypeMetallurgyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMetallurgyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x100000000000uLL, a2);
}
