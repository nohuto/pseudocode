/*
 * XREFs of ?IsFuzzyPinyinWangEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinWangEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x40) != 0;
}
