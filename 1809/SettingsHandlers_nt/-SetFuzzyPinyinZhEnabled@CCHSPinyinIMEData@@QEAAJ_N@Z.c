/*
 * XREFs of ?SetFuzzyPinyinZhEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180156970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetFuzzyPinyinZhEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 1u, a2);
}
