/*
 * XREFs of ?IsFuzzyPinyinLEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinLEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x10) != 0;
}
