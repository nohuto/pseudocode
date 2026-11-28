/*
 * XREFs of ?SetFuzzyPinyinAngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetFuzzyPinyinAngEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x80u, a2);
}
