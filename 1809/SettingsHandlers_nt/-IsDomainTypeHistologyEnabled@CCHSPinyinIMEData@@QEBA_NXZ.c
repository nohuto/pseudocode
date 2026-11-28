/*
 * XREFs of ?IsDomainTypeHistologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeHistologyEnabled(CCHSPinyinIMEData *this)
{
  return *((_BYTE *)this + 110) & 1;
}
