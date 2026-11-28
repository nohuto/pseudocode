/*
 * XREFs of ?IsFuzzyPinyinAngEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinAngEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x80) != 0;
}
