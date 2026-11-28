/*
 * XREFs of ?IsDomainTypeGeophysicsEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180146D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeGeophysicsEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 24) & 0x800LL) != 0;
}
