/*
 * XREFs of ?SetDomainTypeOceanographyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeOceanographyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x40000uLL, a2);
}
