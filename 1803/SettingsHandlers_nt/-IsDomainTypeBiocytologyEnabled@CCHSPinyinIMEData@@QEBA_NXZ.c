/*
 * XREFs of ?IsDomainTypeBiocytologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeBiocytologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 12) & 0x20000000000LL) != 0;
}
