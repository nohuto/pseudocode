/*
 * XREFs of ?IsFuzzyPinyinShEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinShEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 4) != 0;
}
