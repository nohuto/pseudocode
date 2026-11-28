/*
 * XREFs of ?IsDomainTypeBiocytologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeBiocytologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_QWORD *)this + 13) & 0x20000000000LL) != 0;
}
