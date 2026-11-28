/*
 * XREFs of ?IsDomainTypeZoologyEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180154E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCHSPinyinIMEData::IsDomainTypeZoologyEnabled(CCHSPinyinIMEData *this)
{
  return (*((_DWORD *)this + 26) & 0x8000LL) != 0;
}
