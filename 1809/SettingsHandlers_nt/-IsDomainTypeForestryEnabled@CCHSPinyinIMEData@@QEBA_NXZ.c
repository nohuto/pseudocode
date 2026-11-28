/*
 * XREFs of ?IsDomainTypeForestryEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeForestryEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x8000000) != 0LL;
}
