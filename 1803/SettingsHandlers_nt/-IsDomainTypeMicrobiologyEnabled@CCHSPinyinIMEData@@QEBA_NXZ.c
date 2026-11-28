/*
 * XREFs of ?IsDomainTypeMicrobiologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeMicrobiologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 12) & 0x8000000000LL) != 0;
}
