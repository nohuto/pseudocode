/*
 * XREFs of ?IsDomainTypeEntomologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeEntomologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x2000000) != 0LL;
}
