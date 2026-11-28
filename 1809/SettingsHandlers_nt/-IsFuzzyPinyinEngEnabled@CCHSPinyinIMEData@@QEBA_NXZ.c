/*
 * XREFs of ?IsFuzzyPinyinEngEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsFuzzyPinyinEngEnabled(CCHSPinyinIMEData *this)
{
  return BYTE1(*((_DWORD *)this + 24)) & 1;
}
