/*
 * XREFs of ?SetDomainTypePhysiologyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypePhysiologyEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x80000000uLL, a2);
}
