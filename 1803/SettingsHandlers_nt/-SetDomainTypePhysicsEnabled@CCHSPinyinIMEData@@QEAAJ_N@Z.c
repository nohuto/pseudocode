/*
 * XREFs of ?SetDomainTypePhysicsEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801483F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDomainTypePhysicsEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetDomainTypeFlag(this, 0x10000000000uLL, a2);
}
