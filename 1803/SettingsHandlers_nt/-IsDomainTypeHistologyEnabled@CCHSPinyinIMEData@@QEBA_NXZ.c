/*
 * XREFs of ?IsDomainTypeHistologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeHistologyEnabled(CCHSPinyinIMEData *this)
{
  return *((_BYTE *)this + 102) & 1;
}
