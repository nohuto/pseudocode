/*
 * XREFs of ?IsDomainTypeGeophysicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeGeophysicsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x800LL) != 0;
}
