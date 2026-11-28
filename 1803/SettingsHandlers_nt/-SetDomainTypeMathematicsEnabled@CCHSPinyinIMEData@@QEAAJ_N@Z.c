/*
 * XREFs of ?SetDomainTypeMathematicsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801482C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypeMathematicsEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x400000000uLL, a2);
}
