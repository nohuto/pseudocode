/*
 * XREFs of ?IsFuzzyPinyinShEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinShEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 22) & 4) != 0;
}
