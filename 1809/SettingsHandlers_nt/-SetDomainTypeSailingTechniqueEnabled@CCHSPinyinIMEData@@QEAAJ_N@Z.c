/*
 * XREFs of ?SetDomainTypeSailingTechniqueEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801567D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeSailingTechniqueEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x80000uLL, a2);
}
