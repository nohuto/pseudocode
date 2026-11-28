/*
 * XREFs of ?SetDomainTypeFisherySciencesEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeFisherySciencesEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x800000000uLL, a2);
}
