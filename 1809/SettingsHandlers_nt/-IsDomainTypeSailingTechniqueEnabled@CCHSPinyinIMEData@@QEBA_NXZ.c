/*
 * XREFs of ?IsDomainTypeSailingTechniqueEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeSailingTechniqueEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x80000LL) != 0;
}
