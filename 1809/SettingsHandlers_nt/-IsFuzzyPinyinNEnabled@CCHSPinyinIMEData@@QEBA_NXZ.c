/*
 * XREFs of ?IsFuzzyPinyinNEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinNEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 8) != 0;
}
