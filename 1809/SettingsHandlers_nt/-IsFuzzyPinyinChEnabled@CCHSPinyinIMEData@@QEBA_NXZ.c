/*
 * XREFs of ?IsFuzzyPinyinChEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinChEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 2) != 0;
}
