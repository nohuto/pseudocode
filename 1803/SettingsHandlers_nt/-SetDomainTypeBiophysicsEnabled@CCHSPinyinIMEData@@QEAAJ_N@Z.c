/*
 * XREFs of ?SetDomainTypeBiophysicsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeBiophysicsEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x100000000uLL, a2);
}
