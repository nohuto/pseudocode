/*
 * XREFs of ?IsDomainTypeSailingTechniqueEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeSailingTechniqueEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x80000LL) != 0;
}
